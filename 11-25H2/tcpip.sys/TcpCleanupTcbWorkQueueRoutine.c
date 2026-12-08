/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine
 * Callers:
 *     TcpDereferenceTcb
 *     TcpEnumerateConnections
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     Feature_554325304__private_IsEnabledDeviceUsageNoInline
 *     InetCleanupSessionInformationAf
 *     InetDereferenceClient
 *     InetDereferenceNextHopAf
 *     InetInspectCleanupEndpoint
 *     InetLeavePathAf
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplFreeToLookasideList
 *     TcpCleanupTcbEstats
 *     TcpDereferenceListener
 *     TcpipTraceActivityIDStop
 *     TcpTcbIssueOrCancelPathBwEstimation
 */

PVOID __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rdx
  __int64 v6; // rdx
  volatile signed __int64 *v7; // rdx
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  PVOID result; // rax
  _QWORD v19[9]; // [rsp+20h] [rbp-48h] BYREF

  do
  {
    v2 = (__int64)(a1 - 87);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 120) & 0x4000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCB was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v2 + 120) & 1) == 0 )
    {
      v3 = *(_QWORD *)(v2 + 824);
      if ( v3 )
      {
        TcpDereferenceListener(v3);
      }
    }
    v4 = *(_QWORD *)(v2 + 904);
    if ( v4 )
    {
      InetInspectCleanupEndpoint(v4);
    }
    v5 = *(void **)(v2 + 912);
    if ( v5 )
    {
      InetCleanupSessionInformationAf(*(_QWORD *)(v2 + 24), v5);
    }
    if ( (*(_BYTE *)(v2 + 804) & 4) != 0 && *(_QWORD *)(v2 + 32) )
    {
      TcpTcbIssueOrCancelPathBwEstimation(v2, 0);
    }
    v6 = *(_QWORD *)(v2 + 32);
    if ( v6 )
    {
      InetLeavePathAf(*(_QWORD *)(v2 + 24), v6);
    }
    v7 = *(volatile signed __int64 **)(v2 + 920);
    if ( v7 )
    {
      InetDereferenceNextHopAf(*(_QWORD *)(v2 + 24), v7);
    }
    v8 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 664);
    if ( v8 )
    {
      v8(*(_QWORD *)(v2 + 672), 0LL);
    }
    v9 = *(void **)(v2 + 376);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    v10 = *(void **)(v2 + 656);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    TcpCleanupTcbEstats(v2);
    v11 = *(void **)(v2 + 936);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    v12 = *(_QWORD *)(v2 + 856);
    if ( v12 )
    {
      ObDereferenceSecurityDescriptor(v12, 1LL);
    }
    ObfDereferenceObject(*(PVOID *)(v2 + 848));
    v13 = *(_QWORD *)(v2 + 40);
    if ( v13 )
    {
      memset(v19, 0, 0x40uLL);
      v19[0] = v13;
      NetioNcmTlObjectRequest((__int64)v19, 2LL);
      if ( (Feature_554325304__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v19[6] )
      {
        ExFreePoolWithTag((PVOID)v19[6], 0);
      }
      NetioNcmTlObjectRequest((__int64)v19, 4LL);
    }
    if ( *(_QWORD *)(v2 + 1112) )
    {
      NetioNrtDisassociateContext(v2);
    }
    v15 = *(_QWORD *)(v2 + 1104);
    if ( v15 )
    {
      InetDereferenceCompartmentAf(*(_QWORD *)(v2 + 24), v15);
    }
    InetDereferenceAf(*(_QWORD *)(v2 + 24));
    InetDereferenceClient(*(_QWORD *)(v2 + 16));
    TcpipTraceActivityIDStop(v2, 6, v16, v17);
    PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v2);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
