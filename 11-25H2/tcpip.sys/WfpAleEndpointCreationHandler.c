/*
 * XREFs of WfpAleEndpointCreationHandler
 * Callers:
 *     InetInspectCreateEndpoint
 *     IpAttachNlClient
 *     IppInitializeProtocolSettings
 *     Ipv4pStartNextHeaderProcessor
 *     Ipv6pStartNextHeaderProcessor
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCreateEndpointWorkQueueRoutine
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WfpAleCaptureSecurityInformation
 *     WfpAleInitializeEpochContext
 *     WfpAleInitializeWaitRef
 *     WfpAlepEndpointCleanup
 *     WfpAleReferenceEndpoint
 *     WfpAleReferenceEndpointNoLock
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        _DWORD *a1,
        __int16 a2,
        __int16 a3,
        int a4,
        _KPROCESS *a5,
        struct _KTHREAD *a6,
        KSPIN_LOCK a7,
        KSPIN_LOCK a8,
        PKSPIN_LOCK *a9)
{
  char v13; // r12
  __int64 v14; // rax
  PKSPIN_LOCK v15; // rbx
  __int64 v16; // rdi
  PKSPIN_LOCK v17; // rdi
  int ThreadObjectCompartmentId; // eax
  int v19; // eax
  PKSPIN_LOCK v20; // rax
  __int64 v22; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int i; // ecx
  __int64 v25; // rax
  _QWORD *v26; // rax
  PKSPIN_LOCK SpinLock[2]; // [rsp+30h] [rbp-10h] BYREF

  SpinLock[0] = 0LL;
  v13 = 0;
  *a9 = 0LL;
  v14 = WfpAllocateFromPerProcessorLookasideList((__int64)endpointPPLookasideList, SpinLock);
  v15 = SpinLock[0];
  v16 = v14;
  if ( v14 )
  {
    goto LABEL_18;
  }
  memset(SpinLock[0], 0, 0x2F0uLL);
  v15[44] = a8;
  if ( a1 )
  {
    *((_WORD *)v15 + 30) = a2;
    *((_DWORD *)v15 + 10) = 6;
    if ( WfpAleReferenceEndpoint((__int64)a1, 2) )
    {
      v15[68] = (KSPIN_LOCK)a1;
      *((_DWORD *)v15 + 152) = a1[152];
      *((_DWORD *)v15 + 153) = a1[153];
      *((_DWORD *)v15 + 12) = 0;
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline && (a1[14] & 8) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock[0] + 14, 8u);
      }
      v15 = SpinLock[0];
      goto LABEL_14;
    }
    v16 = WfpReportSysErrorAsNtStatus(v22, "WfpAleEndpointCreationHandler", -1073741823);
    goto LABEL_18;
  }
  v16 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, (__int64)(v15 + 45));
  if ( v16 )
  {
    goto LABEL_18;
  }
  _InterlockedOr((volatile signed __int32 *)v15 + 12, 0x1000u);
  v17 = SpinLock[0];
  *((_WORD *)SpinLock[0] + 30) = a2;
  *((_DWORD *)v17 + 10) = a4;
  *((_DWORD *)v17 + 126) = PsGetProcessSessionId((__int64)a5);
  *((_DWORD *)v17 + 152) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
  if ( a6 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)a6);
  }
  else if ( KeIsExecutingDpc() )
  {
    ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId((__int64)a5);
  }
  else
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    v17 = SpinLock[0];
  }
  *((_DWORD *)v17 + 153) = ThreadObjectCompartmentId;
  if ( a4 == 6 )
  {
    if ( (v15[6] & 0x10) == 0 )
    {
      goto LABEL_8;
    }
    v17 = SpinLock[0];
  }
  if ( (v17[6] & 0x40) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock[0] + 12, 0xFFFFFFBF);
  }
  if ( (*((_DWORD *)SpinLock[0] + 12) & 0x80u) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock[0] + 12, 0xFFFFFF7F);
  }
  if ( (*((_DWORD *)SpinLock[0] + 13) & 0x40000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock[0] + 13, 0xFFFBFFFF);
  }
LABEL_8:
  if ( a3 == 3 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock[0] + 12, 0x10u);
  }
  v15 = SpinLock[0];
  v16 = WfpAleCaptureSecurityInformation((volatile signed __int32 *)SpinLock[0], a5, a6);
  if ( !v16 )
  {
    v15[75] = a7;
    if ( a4 == 6 )
    {
      v19 = *((_DWORD *)v15 + 12);
      v15 = SpinLock[0];
      if ( (v19 & 0x10) == 0 )
      {
LABEL_13:
        v13 = 1;
LABEL_14:
        *((_DWORD *)v15 + 50) = 0;
        KeInitializeSpinLock(v15);
        *((_DWORD *)v15 + 2) = 0;
        v15[2] = 0LL;
        v15[3] = 0LL;
        WfpAleInitializeWaitRef((__int64)(v15 + 16), 0, 0, (__int64)v15, (__int64)WfpAlepEndpointCleanup);
        WfpAleReferenceEndpointNoLock((__int64)v15, 1);
        if ( v13 )
        {
          _InterlockedOr((volatile signed __int32 *)v15 + 12, 0x200u);
          v15 = SpinLock[0];
        }
        _InterlockedOr((volatile signed __int32 *)v15 + 12, 1u);
        v20 = SpinLock[0];
        SpinLock[0][78] = 0LL;
        *a9 = v20;
        return (unsigned int)v16;
      }
    }
    v16 = WfpPoolAllocNonPaged(16LL * *(unsigned int *)(pRemoteEndpointTable + 4), 'TslA', v15 + 69);
    if ( !v16 )
    {
      for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); *v26 = v26 )
      {
        v25 = i++;
        v26 = (_QWORD *)(v15[69] + 16 * v25);
        v26[1] = v26;
      }
      v15[74] = (KSPIN_LOCK)(v15 + 73);
      v15[73] = (KSPIN_LOCK)(v15 + 73);
      goto LABEL_13;
    }
  }
LABEL_18:
  if ( v16 && v15 )
  {
    WfpAlepEndpointCleanup(v15);
  }
  return (unsigned int)v16;
}
