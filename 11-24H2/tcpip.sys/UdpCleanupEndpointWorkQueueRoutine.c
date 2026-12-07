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

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  volatile signed __int64 *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v18[9]; // [rsp+20h] [rbp-48h] BYREF

  do
  {
    v3 = (__int64)(a1 - 26);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v3 + 24) & 0x100000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v3 + 216);
    if ( v4 )
    {
      v4(*(_QWORD *)(v3 + 224), 0LL);
    }
    v5 = *(_QWORD *)(v3 + 72);
    if ( v5 )
    {
      InetInspectCleanupEndpoint(v5, a2);
    }
    InetCleanupSs(v3 + 232, *(_QWORD *)(v3 + 40));
    v6 = *(_QWORD *)(v3 + 64);
    if ( v6 )
    {
      ObDereferenceSecurityDescriptor(v6, 1LL);
    }
    v7 = *(void **)(v3 + 56);
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
    ObfDereferenceObject(*(PVOID *)(v3 + 48));
    v8 = *(volatile signed __int64 **)(v3 + 304);
    if ( v8 )
    {
      InetDereferenceNextHopAf(*(_QWORD *)(v3 + 312), v8);
    }
    v9 = *(_QWORD *)(v3 + 296);
    if ( v9 )
    {
      InetLeavePathAf(*(_QWORD *)(v3 + 312), v9);
      v10 = *(_QWORD *)(v3 + 312);
      if ( v10 != *(_QWORD *)(v3 + 112) )
      {
        InetDereferenceAf(v10);
      }
    }
    v11 = *(_QWORD *)(v3 + 104);
    if ( v11 )
    {
      InetDereferenceLocalAddressAf(*(_QWORD *)(v3 + 112), v11);
    }
    v12 = *(_QWORD *)(v3 + 40);
    if ( *(_QWORD *)(v3 + 112) != v12 )
    {
      InetDereferenceAf(*(_QWORD *)(v3 + 112));
      v12 = *(_QWORD *)(v3 + 40);
    }
    v13 = *(_QWORD *)(v3 + 80);
    if ( v13 )
    {
      InetDereferenceCompartmentAf(v12, v13);
    }
    InetDereferenceAf(*(_QWORD *)(v3 + 40));
    InetDereferenceClient(*(_QWORD *)(v3 + 32));
    v16 = *(_QWORD *)(v3 + 184);
    if ( v16 )
    {
      memset(v18, 0, 0x40uLL);
      v18[0] = v16;
      NetioNcmTlObjectRequest((__int64)v18, 2LL);
      if ( (Feature_554325304__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v18[6] )
      {
        ExFreePoolWithTag((PVOID)v18[6], 'WEdU');
      }
      NetioNcmTlObjectRequest((__int64)v18, 4LL);
    }
    if ( *(_QWORD *)(v3 + 360) )
    {
      UdpUninitTimestampQueue((_QWORD ***)(v3 + 360));
    }
    TcpipTraceActivityIDStop(v3, 2, v14, v15);
    ExFreePoolWithTag((PVOID)v3, 0);
  }
  while ( a1 );
}
