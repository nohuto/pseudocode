/*
 * XREFs of ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800F0FEC
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDDC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800F2DB8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801709B0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ @ 0x1800F1050 (--$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpArgumentSet::SetArgumentUInt64(CTpArgumentSet *this, const wchar_t *a2)
{
  wchar_t v5[24]; // [rsp+20h] [rbp-48h] BYREF

  swprintf_s<22>(v5, L"%I64u");
  return CTpArgumentSet::SetArgumentString(this, a2, v5);
}
