/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0
 * Callers:
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E9A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x140152800 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1400619C4 (TcpCheckAndDeplumbWakePattern.c)
 *     PtClientReleasePortRange @ 0x140083430 (PtClientReleasePortRange.c)
 *     DeleteExclusionsByKey @ 0x140083950 (DeleteExclusionsByKey.c)
 *     InetCleanupSessionInformationAf @ 0x14008E1A0 (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     QimInspectCleanupEndpoint @ 0x14008F600 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     EtwEx_tidActivityInfo @ 0x140111B08 (EtwEx_tidActivityInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupClient @ 0x1401B54CC (InetCleanupClient.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  PIO_WORKITEM *v6; // rcx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(); // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned int v11; // esi
  PKSPIN_LOCK v12; // rdi
  __int64 CompartmentUnderLock; // rsi
  struct _ERESOURCE **v14; // rax
  unsigned int v15; // r12d
  struct _ERESOURCE *v16; // rdi
  int v17; // eax
  int v18; // esi
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rdi
  void *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  void *v24; // rcx
  void *v25; // rdi
  __int64 v26; // rax
  PIO_WORKITEM *v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64); // rax
  void *v30; // rcx
  __int64 v31; // rcx
  signed __int64 v32; // rax
  bool v33; // cc
  signed __int64 v34; // rax
  char *v35; // rdi
  __int64 v36; // r8
  __int64 *v37; // r14
  __int64 v38; // r15
  void *v39; // rdx
  unsigned int v40; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v41[3]; // [rsp+40h] [rbp-59h] BYREF
  PIO_WORKITEM *v42; // [rsp+58h] [rbp-41h] BYREF
  __int128 v43; // [rsp+60h] [rbp-39h]
  __int64 v44; // [rsp+70h] [rbp-29h]
  __int128 v45; // [rsp+78h] [rbp-21h]
  _QWORD v46[2]; // [rsp+88h] [rbp-11h] BYREF
  _OWORD v47[2]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v48; // [rsp+B8h] [rbp+1Fh]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 18);
    if ( (*(_DWORD *)(v3 + 16) & 0x20) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
    if ( (*(_DWORD *)(v3 + 16) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v36 = *(_QWORD *)(v3 + 96);
      if ( v36 )
        TcpCheckAndDeplumbWakePattern(*(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 104), v36, *(_WORD *)(v3 + 114), v3 + 168);
    }
    v4 = *(_QWORD *)(v3 + 96);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v3 + 104);
      v44 = *(_QWORD *)(v3 + 96);
      v43 = 0LL;
      v6 = *(PIO_WORKITEM **)(v5 + 40);
      v7 = *(_QWORD *)(v5 + 48);
      v45 = 0LL;
      v42 = v6;
      v8 = *(__int64 (__fastcall **)())(v7 + 152);
      if ( v8 == IpNlpDereferenceLocalAddress )
      {
        IppDereferenceNlClient(v6);
        IppDereferenceLocalAddress(v4);
      }
      else
      {
        ((void (__fastcall *)(PIO_WORKITEM **))v8)(&v42);
      }
    }
    v9 = *(_QWORD *)(v3 + 104);
    if ( v9 != *(_QWORD *)(v3 + 32) )
      InetDereferenceAf(v9);
    v10 = *(unsigned int **)(v3 + 88);
    if ( v10 )
    {
      v11 = *v10;
      v12 = TcpCompartmentSet;
      if ( *v10 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v12, v11, 0LL);
        RtlReleaseScalableReadLock(v12, 0LL, 0LL);
      }
      v14 = *(struct _ERESOURCE ***)(CompartmentUnderLock + 32);
      v15 = 5;
      memset(v47, 0, sizeof(v47));
      v40 = 5;
      v16 = *v14;
      v48 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v16, 1u);
        if ( PortTrackerEnabled )
        {
          v17 = DeleteExclusionsByKey((__int64)v16, v3, (__int64)v47, 5u, &v40);
          v15 = v40;
        }
        else
        {
          v17 = DeleteExclusionsByKey((__int64)v16, v3, 0LL, 0, 0LL);
        }
        v18 = v17;
        ExReleaseResourceLite(v16);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v15 )
        {
          v37 = (__int64 *)v47;
          v38 = v15;
          do
          {
            PtClientReleasePortRange(*v37);
            *v37++ = 0LL;
            --v38;
          }
          while ( v38 );
        }
      }
      while ( v18 == 261 );
    }
    v19 = *(void (__fastcall **)(_QWORD, _QWORD))(v3 + 152);
    if ( v19 )
      v19(*(_QWORD *)(v3 + 160), 0LL);
    v20 = *(_QWORD *)(v3 + 80);
    if ( v20 )
    {
      QimInspectCleanupEndpoint(*(_QWORD *)(v3 + 80));
      WfpStreamEndpointCleanupBegin(v20);
      WfpAleEndpointTeardownHandler(v20);
    }
    v21 = *(void **)(v3 + 208);
    if ( v21 )
      InetCleanupSessionInformationAf(*(_QWORD *)(v3 + 32), v21);
    v22 = *(_QWORD *)(v3 + 232);
    if ( v22 )
    {
      v39 = *(void **)(v3 + 224);
      if ( v39 )
        InetCleanupSessionInformationAf(v22, v39);
      InetDereferenceAf(*(_QWORD *)(v3 + 232));
    }
    v23 = *(_QWORD *)(v3 + 56);
    if ( v23 )
      ObDereferenceSecurityDescriptor(v23, 1LL);
    v24 = *(void **)(v3 + 48);
    if ( v24 )
      ObfDereferenceObject(v24);
    ObfDereferenceObject(*(PVOID *)(v3 + 40));
    v25 = *(void **)(v3 + 88);
    if ( v25 )
    {
      v26 = *(_QWORD *)(v3 + 32);
      v41[2] = 0LL;
      v41[1] = v25;
      v27 = *(PIO_WORKITEM **)(v26 + 40);
      v28 = *(_QWORD *)(v26 + 48);
      v41[0] = v27;
      v29 = *(__int64 (__fastcall **)(__int64))(v28 + 224);
      if ( v29 == IpNlpDereferenceCompartment )
      {
        IppDereferenceNlClient(v27);
        IppDereferenceCompartment(v25);
      }
      else
      {
        v29((__int64)v41);
      }
    }
    if ( *(_QWORD *)(v3 + 288) )
      NetioNrtDisassociateContext(v3);
    v30 = *(void **)(v3 + 296);
    if ( v30 )
      ExFreePoolWithTag(v30, 0x49546354u);
    InetDereferenceAf(*(_QWORD *)(v3 + 32));
    v31 = *(_QWORD *)(v3 + 24);
    v32 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v33 = v32 <= 1;
    v34 = v32 - 1;
    if ( v33 )
    {
      if ( v34 )
        __fastfail(0xEu);
      InetCleanupClient(v31);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v46[1] = 0LL;
      v46[0] = v3;
      EtwEx_tidActivityInfo(v31, &ActivityStop, v46);
    }
    v35 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v35[176] )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v35 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v35 + 64), (PVOID)v3);
  }
  while ( a1 );
}
