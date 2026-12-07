/*
 * XREFs of ?FireHelpEntryDataPoint@@YAXPEBG@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z
 * Callees:
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z
 *     __security_check_cookie
 */

void __fastcall FireHelpEntryDataPoint(const unsigned __int16 *a1)
{
  int v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+28h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v1, a1);
  WinSqmAddToStream(0LL, 911LL, 1LL, (__int64)&v1);
}
