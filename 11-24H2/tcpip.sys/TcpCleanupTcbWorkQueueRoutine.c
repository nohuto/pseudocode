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
  _QWORD *v2; // rbx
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
    v2 = a1 - 87;
    a1 = (_QWORD *)*a1;
    if ( (v2[15] & 0x4000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCB was cleaned up without being closed");
    }
    if ( (v2[15] & 1) == 0 )
    {
      v3 = v2[103];
      if ( v3 )
      {
        TcpDereferenceListener(v3);
      }
    }
    v4 = v2[113];
    if ( v4 )
    {
      InetInspectCleanupEndpoint(v4);
    }
    v5 = (void *)v2[114];
    if ( v5 )
    {
      InetCleanupSessionInformationAf(v2[3], v5);
    }
    if ( (*((_BYTE *)v2 + 804) & 4) != 0 && v2[4] )
    {
      TcpTcbIssueOrCancelPathBwEstimation((__int64)v2, 0);
    }
    v6 = v2[4];
    if ( v6 )
    {
      InetLeavePathAf(v2[3], v6);
    }
    v7 = (volatile signed __int64 *)v2[115];
    if ( v7 )
    {
      InetDereferenceNextHopAf(v2[3], v7);
    }
    v8 = (void (__fastcall *)(_QWORD, _QWORD))v2[83];
    if ( v8 )
    {
      v8(v2[84], 0LL);
    }
    v9 = (void *)v2[47];
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    v10 = (void *)v2[82];
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    TcpCleanupTcbEstats((__int64)v2);
    v11 = (void *)v2[117];
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    v12 = v2[107];
    if ( v12 )
    {
      ObDereferenceSecurityDescriptor(v12, 1LL);
    }
    ObfDereferenceObject((PVOID)v2[106]);
    v13 = v2[5];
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
    if ( v2[139] )
    {
      NetioNrtDisassociateContext((__int64)v2);
    }
    v15 = v2[138];
    if ( v15 )
    {
      InetDereferenceCompartmentAf(v2[3], v15);
    }
    InetDereferenceAf(v2[3]);
    InetDereferenceClient(v2[2]);
    TcpipTraceActivityIDStop((__int64)v2, 6, v16, v17);
    PplFreeToLookasideList((__int64)TcpTcbPool, v2);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
