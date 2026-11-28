/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x140086B3C
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400859D0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086590 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400869F0 (InetInspectCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IpAttachNlClient @ 0x140125A10 (IpAttachNlClient.c)
 *     IppInitializeProtocolSettings @ 0x140175C8C (IppInitializeProtocolSettings.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x140193E10 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1401984A0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleInitializeEpochContext @ 0x14006E980 (WfpAleInitializeEpochContext.c)
 *     WfpAleInitializeWaitRef @ 0x14006EBF0 (WfpAleInitializeWaitRef.c)
 *     WfpAleReferenceEndpointNoLock @ 0x140072770 (WfpAleReferenceEndpointNoLock.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400C9700 (WfpAleCaptureSecurityInformation.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        _DWORD *a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        KSPIN_LOCK a7,
        KSPIN_LOCK a8,
        PKSPIN_LOCK *a9)
{
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  PKSPIN_LOCK v17; // rbx
  __int64 v18; // rdi
  PKSPIN_LOCK v19; // rdi
  int ThreadObjectCompartmentId; // eax
  int v21; // eax
  PKSPIN_LOCK v22; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int i; // ecx
  __int64 v28; // rax
  _QWORD *v29; // rax
  PKSPIN_LOCK SpinLock[2]; // [rsp+30h] [rbp-10h] BYREF

  SpinLock[0] = 0LL;
  v13 = 0;
  *a9 = 0LL;
  v14 = WfpAllocateFromPerProcessorLookasideList((__int64)endpointPPLookasideList, SpinLock);
  v17 = SpinLock[0];
  v18 = v14;
  if ( v14 )
    goto LABEL_18;
  memset(SpinLock[0], 0, 0x2F0uLL);
  v17[44] = a8;
  if ( a1 )
  {
    *((_WORD *)v17 + 30) = a2;
    *((_DWORD *)v17 + 10) = 6;
    if ( WfpAleReferenceEndpoint((__int64)a1, 2) )
    {
      v17[68] = (KSPIN_LOCK)a1;
      *((_DWORD *)v17 + 152) = a1[152];
      *((_DWORD *)v17 + 153) = a1[153];
      *((_DWORD *)v17 + 12) = 0;
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v25, v24);
      if ( IsEnabledDeviceUsageNoInline && (a1[14] & 8) != 0 )
        _InterlockedOr((volatile signed __int32 *)SpinLock[0] + 14, 8u);
      v17 = SpinLock[0];
      goto LABEL_14;
    }
    v18 = WfpReportSysErrorAsNtStatus(v25, (int)"WfpAleEndpointCreationHandler", -1073741823);
    goto LABEL_18;
  }
  v18 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, (__int64)(v17 + 45));
  if ( v18 )
    goto LABEL_18;
  _InterlockedOr((volatile signed __int32 *)v17 + 12, 0x1000u);
  v19 = SpinLock[0];
  *((_WORD *)SpinLock[0] + 30) = a2;
  *((_DWORD *)v19 + 10) = a4;
  *((_DWORD *)v19 + 126) = PsGetProcessSessionId(a5);
  *((_DWORD *)v19 + 152) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
  if ( a6 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
  }
  else if ( (unsigned int)KeIsExecutingDpc() )
  {
    ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
  }
  else
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v19 = SpinLock[0];
  }
  *((_DWORD *)v19 + 153) = ThreadObjectCompartmentId;
  if ( a4 == 6 )
  {
    if ( (v17[6] & 0x10) == 0 )
      goto LABEL_8;
    v19 = SpinLock[0];
  }
  if ( (v19[6] & 0x40) != 0 )
    _InterlockedAnd((volatile signed __int32 *)SpinLock[0] + 12, 0xFFFFFFBF);
  if ( (*((_DWORD *)SpinLock[0] + 12) & 0x80u) != 0 )
    _InterlockedAnd((volatile signed __int32 *)SpinLock[0] + 12, 0xFFFFFF7F);
  if ( (*((_DWORD *)SpinLock[0] + 13) & 0x40000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)SpinLock[0] + 13, 0xFFFBFFFF);
LABEL_8:
  if ( a3 == 3 )
    _InterlockedOr((volatile signed __int32 *)SpinLock[0] + 12, 0x10u);
  v17 = SpinLock[0];
  v18 = WfpAleCaptureSecurityInformation(SpinLock[0], a5, a6);
  if ( !v18 )
  {
    v17[75] = a7;
    if ( a4 == 6 )
    {
      v21 = *((_DWORD *)v17 + 12);
      v17 = SpinLock[0];
      if ( (v21 & 0x10) == 0 )
      {
LABEL_13:
        v13 = 1;
LABEL_14:
        *((_DWORD *)v17 + 50) = 0;
        KeInitializeSpinLock(v17);
        *((_DWORD *)v17 + 2) = 0;
        v17[2] = 0LL;
        v17[3] = 0LL;
        WfpAleInitializeWaitRef((__int64)(v17 + 16), 0, 0, (__int64)v17, (__int64)WfpAlepEndpointCleanup);
        WfpAleReferenceEndpointNoLock((__int64)v17, 1);
        if ( v13 )
        {
          _InterlockedOr((volatile signed __int32 *)v17 + 12, 0x200u);
          v17 = SpinLock[0];
        }
        _InterlockedOr((volatile signed __int32 *)v17 + 12, 1u);
        v22 = SpinLock[0];
        SpinLock[0][78] = 0LL;
        *a9 = v22;
        return (unsigned int)v18;
      }
    }
    v18 = WfpPoolAllocNonPaged(16LL * *(unsigned int *)(pRemoteEndpointTable + 4), 0x54736C41u, (__int64 *)v17 + 69);
    if ( !v18 )
    {
      for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); *v29 = v29 )
      {
        v28 = i++;
        v29 = (_QWORD *)(v17[69] + 16 * v28);
        v29[1] = v29;
      }
      v17[74] = (KSPIN_LOCK)(v17 + 73);
      v17[73] = (KSPIN_LOCK)(v17 + 73);
      goto LABEL_13;
    }
  }
LABEL_18:
  if ( v18 && v17 )
    WfpAlepEndpointCleanup(v17, v15, v16);
  return (unsigned int)v18;
}
