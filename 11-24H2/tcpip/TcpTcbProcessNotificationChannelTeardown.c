/*
 * XREFs of TcpTcbProcessNotificationChannelTeardown @ 0x14011C488
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x14011C280 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x14011C2CC (TcpTcbProcessNotificationChannelSetup.c)
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     Feature_554325304__private_IsEnabledDeviceUsageNoInline @ 0x14014E3C0 (Feature_554325304__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall TcpTcbProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock, _BYTE *P)
{
  KIRQL v4; // al
  char v5; // di
  KIRQL v6; // bl
  unsigned int ProcessId; // eax
  KSPIN_LOCK v8; // rcx
  struct _KEVENT *v9; // rbp
  KIRQL v10; // al
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v12[8]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[2]; // [rsp+90h] [rbp-38h] BYREF

  memset(v12, 0, sizeof(v12));
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = P[32];
  v6 = v4;
  P[32] = v5 | 2;
  ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
  v8 = SpinLock[5];
  v9 = (struct _KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  v12[0] = v8;
  LODWORD(v12[3]) = ProcessId;
  KeReleaseSpinLock(SpinLock, v6);
  if ( (v5 & 2) == 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C8 & 1) != 0 )
    {
      v13[1] = 0LL;
      v13[0] = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DETACH_NOTIFICATION_CHANNEL,
        (__int64)v13,
        (__int64)SpinLock,
        SpinLock[5],
        *((_DWORD *)SpinLock + 28),
        0,
        v9 != 0LL,
        0,
        0);
    }
    NetioNcmTlObjectRequest(v12, 1LL);
  }
  if ( v9 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    SpinLock[5] = 0LL;
    KeReleaseSpinLock(SpinLock, v10);
    NetioNcmTlObjectRequest(v12, 4LL);
    if ( (Feature_554325304__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
    if ( !IsEnabledDeviceUsageNoInline )
      ExFreePoolWithTag(P, 0);
    KeSetEvent(v9, 0, 0);
  }
}
