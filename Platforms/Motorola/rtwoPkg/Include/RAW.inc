// Raw vendor files are only included when SHENG_VENDOR_HW == 1.
!if $(SHENG_VENDOR_HW) == 1
  FILE FREEFORM = A1E235DE-E825-4591-9623-C43175811826 {
    SECTION UI = "SecParti.cfg"
    SECTION RAW = Binaries/rtwo/RawFiles/SecParti.cfg
  }
!endif
