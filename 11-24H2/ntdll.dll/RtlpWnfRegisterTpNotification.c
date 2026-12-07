/*
 * XREFs of RtlpWnfRegisterTpNotification
 * Callers:
 *     RtlpInitializeWnf
 * Callees:
 *     NtClose
 *     NtSetWnfProcessNotificationEvent
 *     TpAllocWait
 *     TpReleaseWait
 *     TpSetWaitEx
 *     ZwCreateEvent
 */

__int64 RtlpWnfRegisterTpNotification()
{
  NTSTATUS v0; // ebx
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF
  PTP_WAIT WaitReturn; // [rsp+48h] [rbp+10h] BYREF

  WaitReturn = 0LL;
  Context = 0LL;
  v0 = ZwCreateEvent(&Context, 0x1F0003u, 0LL, SynchronizationEvent, 0);
  if ( v0 >= 0 )
  {
    v0 = TpAllocWait(&WaitReturn, (PTP_WAIT_CALLBACK)RtlpWnfNotificationThread, Context, 0LL);
    if ( v0 >= 0 )
    {
      v0 = NtSetWnfProcessNotificationEvent(Context);
      if ( v0 >= 0 )
      {
        TpSetWaitEx(WaitReturn, Context, 0LL, 0LL);
        return (unsigned int)v0;
      }
    }
    if ( WaitReturn )
    {
      TpReleaseWait(WaitReturn);
    }
  }
  if ( Context )
  {
    NtClose(Context);
  }
  return (unsigned int)v0;
}
