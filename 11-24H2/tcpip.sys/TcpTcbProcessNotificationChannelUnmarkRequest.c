/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     TcpDereferenceTcb
 *     TcpScheduleNotificationChannelWorkItemTcb
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  __int64 v5; // rdx
  _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  GUID v8; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C8 & 1) != 0 )
  {
    PsGetProcessId((PEPROCESS)SpinLock[106]);
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      &v8,
      SpinLock);
  }
  if ( SpinLock[5] )
  {
    if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseSpinLock(SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc(SpinLock);
        TcpDereferenceTcb((__int64)SpinLock, v5);
        return 0;
      }
    }
  }
  return v2;
}
