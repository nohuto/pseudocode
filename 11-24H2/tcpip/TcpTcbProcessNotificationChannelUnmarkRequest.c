/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140150228
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x140113770 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(__int64 SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  char ProcessId; // dl
  __int16 v6; // ax
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402339C8 & 1) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
    v6 = *(_WORD *)(SpinLock + 812);
    v9[1] = 0LL;
    v9[0] = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      (__int64)v9,
      SpinLock,
      *(_QWORD *)(SpinLock + 40),
      *(_DWORD *)(SpinLock + 112),
      ProcessId,
      v6);
  }
  if ( *(_QWORD *)(SpinLock + 40) )
  {
    if ( (*(_DWORD *)(SpinLock + 124) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
          __fastfail(0xEu);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb(SpinLock);
        return 0;
      }
    }
  }
  return v2;
}
