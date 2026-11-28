/*
 * XREFs of ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180137048
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180133BB4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18013425C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ @ 0x1801370A8 (--$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpArgumentSet::SetArgumentUInt32(CTpArgumentSet *this, const wchar_t *a2)
{
  wchar_t v5[12]; // [rsp+20h] [rbp-28h] BYREF

  swprintf_s<11>(v5, L"%u");
  return CTpArgumentSet::SetArgumentString(this, a2, v5);
}
