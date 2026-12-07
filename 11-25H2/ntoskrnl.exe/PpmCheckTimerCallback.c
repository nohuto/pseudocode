/*
 * XREFs of PpmCheckTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PpmExecutePeriodicPerfCheck
 */

void PpmCheckTimerCallback()
{
  struct _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_140E07710 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)byte_14004C339, 0LL, 0LL, 2u, &v0);
  }
  PpmExecutePeriodicPerfCheck();
}
