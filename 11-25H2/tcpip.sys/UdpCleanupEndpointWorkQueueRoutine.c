/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine
 * Callers:
 *     UdpCleanupEndpoint
 *     UdpEnumerateEndpoints
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     Feature_554325304__private_IsEnabledDeviceUsageNoInline
 *     InetCleanupSs
 *     InetDereferenceClient
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetInspectCleanupEndpoint
 *     InetLeavePathAf
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     TcpipTraceActivityIDStop
 *     UdpUninitTimestampQueue
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  volatile signed __int64 *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v17[9]; // [rsp+20h] [rbp-48h] BYREF

  do
  {
    v2 = (__int64)(a1 - 26);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 24) & 0x100000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v3 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 216);
    if ( v3 )
    {
      v3(*(_QWORD *)(v2 + 224), 0LL);
    }
    v4 = *(_QWORD *)(v2 + 72);
    if ( v4 )
    {
      InetInspectCleanupEndpoint(v4);
    }
    InetCleanupSs(v2 + 232, *(_QWORD *)(v2 + 40));
    v5 = *(_QWORD *)(v2 + 64);
    if ( v5 )
    {
      ObDereferenceSecurityDescriptor(v5, 1LL);
    }
    v6 = *(void **)(v2 + 56);
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    ObfDereferenceObject(*(PVOID *)(v2 + 48));
    v7 = *(volatile signed __int64 **)(v2 + 304);
    if ( v7 )
    {
      InetDereferenceNextHopAf(*(_QWORD *)(v2 + 312), v7);
    }
    v8 = *(_QWORD *)(v2 + 296);
    if ( v8 )
    {
      InetLeavePathAf(*(_QWORD *)(v2 + 312), v8);
      v9 = *(_QWORD *)(v2 + 312);
      if ( v9 != *(_QWORD *)(v2 + 112) )
      {
        InetDereferenceAf(v9);
      }
    }
    v10 = *(_QWORD *)(v2 + 104);
    if ( v10 )
    {
      InetDereferenceLocalAddressAf(*(_QWORD *)(v2 + 112), v10);
    }
    v11 = *(_QWORD *)(v2 + 40);
    if ( *(_QWORD *)(v2 + 112) != v11 )
    {
      InetDereferenceAf(*(_QWORD *)(v2 + 112));
      v11 = *(_QWORD *)(v2 + 40);
    }
    v12 = *(_QWORD *)(v2 + 80);
    if ( v12 )
    {
      InetDereferenceCompartmentAf(v11, v12);
    }
    InetDereferenceAf(*(_QWORD *)(v2 + 40));
    InetDereferenceClient(*(_QWORD *)(v2 + 32));
    v15 = *(_QWORD *)(v2 + 184);
    if ( v15 )
    {
      memset(v17, 0, 0x40uLL);
      v17[0] = v15;
      NetioNcmTlObjectRequest((__int64)v17, 2LL);
      if ( (Feature_554325304__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v17[6] )
      {
        ExFreePoolWithTag((PVOID)v17[6], 'WEdU');
      }
      NetioNcmTlObjectRequest((__int64)v17, 4LL);
    }
    if ( *(_QWORD *)(v2 + 360) )
    {
      UdpUninitTimestampQueue((_QWORD ***)(v2 + 360));
    }
    TcpipTraceActivityIDStop(v2, 2, v13, v14);
    ExFreePoolWithTag((PVOID)v2, 0);
  }
  while ( a1 );
}
