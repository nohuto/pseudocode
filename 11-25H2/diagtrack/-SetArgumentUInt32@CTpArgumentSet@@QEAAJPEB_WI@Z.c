/*
 * XREFs of ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800F1E18
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDBC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800F2D98 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180170850 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ @ 0x1800F1E78 (--$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EA8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall CTpArgumentSet::SetArgumentUInt32(CTpArgumentSet *this, const wchar_t *a2)
{
  wchar_t v5[12]; // [rsp+20h] [rbp-28h] BYREF

  swprintf_s<11>(v5, L"%u");
  return CTpArgumentSet::SetArgumentString(this, a2, v5);
}
