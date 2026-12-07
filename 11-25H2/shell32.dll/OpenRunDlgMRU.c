/*
 * XREFs of ?OpenRunDlgMRU@@YAPEAXXZ
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z
 *     __security_check_cookie
 *     CreateMRUListW
 */

__int64 (__fastcall *OpenRunDlgMRU(void))(__int64)
{
  _DWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+30h] [rbp-28h]
  const wchar_t *v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs") )
  {
    return 0LL;
  }
  v5 = 0LL;
  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[0] = 40;
  v1[1] = 26;
  v2 = 2LL;
  v3 = -2147483647LL;
  return CreateMRUListW((__int64)v1);
}
