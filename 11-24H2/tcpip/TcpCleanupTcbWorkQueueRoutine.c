/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70
 * Callers:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 * Callees:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     InetDereferenceClient @ 0x140063D40 (InetDereferenceClient.c)
 *     InetCleanupSessionInformationAf @ 0x14008DDE0 (InetCleanupSessionInformationAf.c)
 *     TcpipTraceActivityIDStop @ 0x14008EE80 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F030 (_InetDereferenceCompartmentAf.c)
 *     InetInspectCleanupEndpoint @ 0x14008F200 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupTcbEstats @ 0x1400A7D90 (TcpCleanupTcbEstats.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1400AC2F0 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1401403BC (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     Feature_554325304__private_IsEnabledDeviceUsageNoInline @ 0x14014E3C0 (Feature_554325304__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

PVOID __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rdx
  volatile signed __int64 *v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID result; // rax
  _QWORD v15[9]; // [rsp+20h] [rbp-48h] BYREF

  do
  {
    v2 = a1 - 87;
    a1 = (_QWORD *)*a1;
    if ( (v2[15] & 0x4000000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed");
    if ( (v2[15] & 1) == 0 )
    {
      v3 = v2[103];
      if ( v3 )
        TcpDereferenceListener(v3);
    }
    if ( v2[113] )
      InetInspectCleanupEndpoint();
    v4 = v2[114];
    if ( v4 )
      InetCleanupSessionInformationAf(v2[3], v4);
    if ( (*((_BYTE *)v2 + 804) & 4) != 0 && v2[4] )
      TcpTcbIssueOrCancelPathBwEstimation(v2, 0LL);
    v5 = (_DWORD *)v2[4];
    if ( v5 )
      InetLeavePathAf(v2[3], v5);
    v6 = (volatile signed __int64 *)v2[115];
    if ( v6 )
      InetDereferenceNextHopAf(v2[3], v6);
    v7 = (void (__fastcall *)(_QWORD, _QWORD))v2[83];
    if ( v7 )
      v7(v2[84], 0LL);
    v8 = (void *)v2[47];
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    v9 = (void *)v2[82];
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
    TcpCleanupTcbEstats(v2);
    v10 = (void *)v2[117];
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    v11 = v2[107];
    if ( v11 )
      ObDereferenceSecurityDescriptor(v11, 1LL);
    ObfDereferenceObject((PVOID)v2[106]);
    v12 = v2[5];
    if ( v12 )
    {
      memset(v15, 0, 0x40uLL);
      v15[0] = v12;
      NetioNcmTlObjectRequest(v15, 2LL);
      if ( (Feature_554325304__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
      if ( !IsEnabledDeviceUsageNoInline && v15[6] )
        ExFreePoolWithTag((PVOID)v15[6], 0);
      NetioNcmTlObjectRequest(v15, 4LL);
    }
    if ( v2[139] )
      NetioNrtDisassociateContext(v2);
    if ( v2[138] )
      InetDereferenceCompartmentAf(v2[3]);
    InetDereferenceAf(v2[3]);
    InetDereferenceClient(v2[2]);
    TcpipTraceActivityIDStop(v2, 6LL);
    PplFreeToLookasideList(TcpTcbPool, v2);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
