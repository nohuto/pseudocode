/*
 * XREFs of ?UtilGetRegionDataNotInScopeState@@YAJPEAK@Z @ 0x1802E89A0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801709B0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CF8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 */

_BOOL8 __fastcall UtilGetRegionDataNotInScopeState(unsigned int *a1)
{
  unsigned int DWORD; // eax
  bool v3; // zf
  unsigned int v5; // [rsp+28h] [rbp-10h]
  bool v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
            L"RegionDataNotInScope",
            1u,
            &v6,
            v5);
  v3 = !v6;
  *a1 = DWORD;
  return !v3;
}
