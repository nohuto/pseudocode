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
  _QWORD *v2; // rbx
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
    v2 = a1 - 26;
    a1 = (_QWORD *)*a1;
    if ( (v2[3] & 0x100000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[27];
    if ( v3 )
    {
      v3(v2[28], 0LL);
    }
    v4 = v2[9];
    if ( v4 )
    {
      InetInspectCleanupEndpoint(v4);
    }
    InetCleanupSs((__int64)(v2 + 29), v2[5]);
    v5 = v2[8];
    if ( v5 )
    {
      ObDereferenceSecurityDescriptor(v5, 1LL);
    }
    v6 = (void *)v2[7];
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    ObfDereferenceObject((PVOID)v2[6]);
    v7 = (volatile signed __int64 *)v2[38];
    if ( v7 )
    {
      InetDereferenceNextHopAf(v2[39], v7);
    }
    v8 = v2[37];
    if ( v8 )
    {
      InetLeavePathAf(v2[39], v8);
      v9 = v2[39];
      if ( v9 != v2[14] )
      {
        InetDereferenceAf(v9);
      }
    }
    v10 = v2[13];
    if ( v10 )
    {
      InetDereferenceLocalAddressAf(v2[14], v10);
    }
    v11 = v2[5];
    if ( v2[14] != v11 )
    {
      InetDereferenceAf(v2[14]);
      v11 = v2[5];
    }
    v12 = v2[10];
    if ( v12 )
    {
      InetDereferenceCompartmentAf(v11, v12);
    }
    InetDereferenceAf(v2[5]);
    InetDereferenceClient(v2[4]);
    v15 = v2[23];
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
    if ( v2[45] )
    {
      UdpUninitTimestampQueue((_QWORD ***)v2 + 45);
    }
    TcpipTraceActivityIDStop((__int64)v2, 2, v13, v14);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
