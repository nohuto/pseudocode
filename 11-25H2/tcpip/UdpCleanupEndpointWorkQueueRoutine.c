/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0
 * Callers:
 *     UdpCleanupEndpoint @ 0x140064C58 (UdpCleanupEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x140138800 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     InetDereferenceClient @ 0x140063D80 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x140063DC0 (InetCleanupSs.c)
 *     TcpipTraceActivityIDStop @ 0x14008F240 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     InetInspectCleanupEndpoint @ 0x14008F5C0 (InetInspectCleanupEndpoint.c)
 *     UdpUninitTimestampQueue @ 0x1401254BC (UdpUninitTimestampQueue.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     Feature_554325304__private_IsEnabledDeviceUsageNoInline @ 0x14014E550 (Feature_554325304__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rcx
  void *v5; // rcx
  volatile signed __int64 *v6; // rdx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v13[9]; // [rsp+20h] [rbp-48h] BYREF

  do
  {
    v2 = a1 - 26;
    a1 = (_QWORD *)*a1;
    if ( (v2[3] & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[27];
    if ( v3 )
      v3(v2[28], 0LL);
    if ( v2[9] )
      InetInspectCleanupEndpoint();
    InetCleanupSs(v2 + 29, v2[5]);
    v4 = v2[8];
    if ( v4 )
      ObDereferenceSecurityDescriptor(v4, 1LL);
    v5 = (void *)v2[7];
    if ( v5 )
      ObfDereferenceObject(v5);
    ObfDereferenceObject((PVOID)v2[6]);
    v6 = (volatile signed __int64 *)v2[38];
    if ( v6 )
      InetDereferenceNextHopAf(v2[39], v6);
    v7 = (_DWORD *)v2[37];
    if ( v7 )
    {
      InetLeavePathAf(v2[39], v7);
      v8 = v2[39];
      if ( v8 != v2[14] )
        InetDereferenceAf(v8);
    }
    v9 = v2[13];
    if ( v9 )
      InetDereferenceLocalAddressAf(v2[14], v9);
    v10 = v2[5];
    if ( v2[14] != v10 )
    {
      InetDereferenceAf(v2[14]);
      v10 = v2[5];
    }
    if ( v2[10] )
      InetDereferenceCompartmentAf(v10);
    InetDereferenceAf(v2[5]);
    InetDereferenceClient(v2[4]);
    v11 = v2[23];
    if ( v11 )
    {
      memset(v13, 0, 0x40uLL);
      v13[0] = v11;
      NetioNcmTlObjectRequest(v13, 2LL);
      if ( (Feature_554325304__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_554325304__private_IsEnabledDeviceUsageNoInline();
      if ( !IsEnabledDeviceUsageNoInline && v13[6] )
        ExFreePoolWithTag((PVOID)v13[6], 0x57456455u);
      NetioNcmTlObjectRequest(v13, 4LL);
    }
    if ( v2[45] )
      UdpUninitTimestampQueue();
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
