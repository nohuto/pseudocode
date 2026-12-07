/*
 * XREFs of ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 * Callers:
 *     DxgkGetPathsModality
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 */

NTSTATUS __fastcall DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(__int64 *a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v5; // [rsp+58h] [rbp-30h]
  __int128 v6; // [rsp+60h] [rbp-28h]

  v4[0] = a2;
  v4[1] = 0;
  v5 = *a1;
  v6 = 0LL;
  result = DxgkStatusChangeNotify(v4, a2, a3);
  if ( result < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1560;
    return DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 1560LL, 0LL, 0LL, 0LL, 0LL);
  }
  return result;
}
