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

PVOID __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rdx
  __int64 v7; // rdx
  volatile signed __int64 *v8; // rdx
  void (__fastcall *v9)(_QWORD, _QWORD); // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID result; // rax
  _QWORD v20[9]; // [rsp+20h] [rbp-48h] BYREF

  do
  {
    v3 = (__int64)(a1 - 87);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v3 + 120) & 0x4000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCB was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v3 + 120) & 1) == 0 )
    {
      v4 = *(_QWORD *)(v3 + 824);
      if ( v4 )
      {
        TcpDereferenceListener(v4);
      }
    }
    v5 = *(_QWORD *)(v3 + 904);
    if ( v5 )
    {
      InetInspectCleanupEndpoint(v5, a2);
    }
    v6 = *(void **)(v3 + 912);
    if ( v6 )
    {
      InetCleanupSessionInformationAf(*(_QWORD *)(v3 + 24), v6);
    }
    if ( (*(_BYTE *)(v3 + 804) & 4) != 0 && *(_QWORD *)(v3 + 32) )
    {
      TcpTcbIssueOrCancelPathBwEstimation(v3, 0);
    }
    v7 = *(_QWORD *)(v3 + 32);
    if ( v7 )
    {
      InetLeavePathAf(*(_QWORD *)(v3 + 24), v7);
    }
    v8 = *(volatile signed __int64 **)(v3 + 920);
    if ( v8 )
    {
      InetDereferenceNextHopAf(*(_QWORD *)(v3 + 24), v8);
    }
    v9 = *(void (__fastcall **)(_QWORD, _QWORD))(v3 + 664);
    if ( v9 )
    {
      v9(*(_QWORD *)(v3 + 672), 0LL);
    }
    v10 = *(void **)(v3 + 376);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    v11 = *(void **)(v3 + 656);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    TcpCleanupTcbEstats(v3);
    v12 = *(void **)(v3 + 936);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    v13 = *(_QWORD *)(v3 + 856);
    if ( v13 )
    {
      ObDereferenceSecurityDescriptor(v13, 1LL);
    }
    ObfDereferenceObject(*(PVOID *)(v3 + 848));
    v14 = *(_QWORD *)(v3 + 40);
    if ( v14 )
    {
      memset(v20, 0, 0x40uLL);
      v20[0] = v14;
      NetioNcmTlObjectRequest((__int64)v20, 2LL);
      if ( (Feature_554325304__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v20[6] )
      {
        ExFreePoolWithTag((PVOID)v20[6], 0);
      }
      NetioNcmTlObjectRequest((__int64)v20, 4LL);
    }
    if ( *(_QWORD *)(v3 + 1112) )
    {
      NetioNrtDisassociateContext(v3);
    }
    v16 = *(_QWORD *)(v3 + 1104);
    if ( v16 )
    {
      InetDereferenceCompartmentAf(*(_QWORD *)(v3 + 24), v16);
    }
    InetDereferenceAf(*(_QWORD *)(v3 + 24));
    InetDereferenceClient(*(_QWORD *)(v3 + 16));
    TcpipTraceActivityIDStop(v3, 6, v17, v18);
    PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v3);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
