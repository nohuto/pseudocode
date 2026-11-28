/*
 * XREFs of ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18022A618
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     CreateMRUListW @ 0x18015CC78 (CreateMRUListW.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x180181A5C (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 (__fastcall *OpenRunDlgMRU(void))(__int64)
{
  _DWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+30h] [rbp-28h]
  const wchar_t *v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs") )
    return 0LL;
  v5 = 0LL;
  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[0] = 40;
  v1[1] = 26;
  v2 = 2LL;
  v3 = -2147483647LL;
  return CreateMRUListW((__int64)v1);
}
