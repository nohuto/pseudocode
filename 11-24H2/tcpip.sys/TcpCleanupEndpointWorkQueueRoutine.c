/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine
 * Callers:
 *     TcpCleanupEndpoint
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpSetSecurityEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     DeleteExclusionsByKey
 *     EtwEx_tidActivityInfo
 *     InetCleanupClient
 *     InetCleanupSessionInformationAf
 *     InetGetCompartmentUnderLock
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplpLazyInitializeLookasideList
 *     PtClientReleasePortRange
 *     QimInspectCleanupEndpoint
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCheckAndDeplumbWakePattern
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  PIO_WORKITEM *v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(); // rax
  __int64 v10; // rcx
  int *v11; // rax
  int v12; // esi
  PKSPIN_LOCK v13; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  _ERESOURCE **v15; // rax
  unsigned int v16; // r12d
  _ERESOURCE *v17; // rdi
  int v18; // eax
  int v19; // esi
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  __int64 v21; // rdi
  void *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  void *v25; // rcx
  void *v26; // rdi
  __int64 v27; // rax
  PIO_WORKITEM *v28; // rcx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(); // rax
  void *v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rcx
  signed __int64 v34; // rax
  bool v35; // cc
  signed __int64 v36; // rax
  char *v37; // rdi
  __int64 v38; // r8
  __int64 *v39; // r14
  __int64 v40; // r15
  void *v41; // rdx
  __int64 v42; // [rsp+20h] [rbp-79h]
  KIRQL v43[4]; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v44; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v45; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v46[3]; // [rsp+40h] [rbp-59h] BYREF
  PIO_WORKITEM *v47; // [rsp+58h] [rbp-41h] BYREF
  __int128 v48; // [rsp+60h] [rbp-39h]
  __int64 v49; // [rsp+70h] [rbp-29h]
  __int128 v50; // [rsp+78h] [rbp-21h]
  GUID v51; // [rsp+88h] [rbp-11h] BYREF
  _OWORD v52[2]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v53; // [rsp+B8h] [rbp+1Fh]

  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = (__int64)(v3 - 18);
    if ( (*(_DWORD *)(v4 + 16) & 0x20) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_ENDPOINT was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v4 + 16) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v38 = *(_QWORD *)(v4 + 96);
      if ( v38 )
      {
        TcpCheckAndDeplumbWakePattern(*(_QWORD *)(v4 + 32), *(_QWORD *)(v4 + 104), v38, *(_WORD *)(v4 + 114), v4 + 168);
      }
    }
    v5 = *(_QWORD *)(v4 + 96);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v4 + 104);
      v49 = *(_QWORD *)(v4 + 96);
      v48 = 0LL;
      v7 = *(PIO_WORKITEM **)(v6 + 40);
      v8 = *(_QWORD *)(v6 + 48);
      v50 = 0LL;
      v47 = v7;
      v9 = *(__int64 (__fastcall **)())(v8 + 152);
      if ( v9 == IpNlpDereferenceLocalAddress )
      {
        IppDereferenceNlClient(v7);
        IppDereferenceLocalAddress(v5);
      }
      else
      {
        ((void (__fastcall *)(PIO_WORKITEM **))v9)(&v47);
      }
    }
    v10 = *(_QWORD *)(v4 + 104);
    if ( v10 != *(_QWORD *)(v4 + 32) )
    {
      InetDereferenceAf(v10);
    }
    v11 = *(int **)(v4 + 88);
    if ( v11 )
    {
      v12 = *v11;
      v13 = TcpCompartmentSet;
      v43[0] = 0;
      v44 = 0;
      if ( v12 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v44, v43);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v13, v12, 0);
        RtlReleaseScalableReadLock((__int64)v13, v44, v43[0]);
      }
      v15 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
      v16 = 5;
      memset(v52, 0, sizeof(v52));
      v45 = 5;
      v17 = *v15;
      v53 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v17, 1u);
        if ( PortTrackerEnabled )
        {
          v18 = DeleteExclusionsByKey((RTL_BITMAP *)v17, v4, (__int64)v52, 5u, &v45);
          v16 = v45;
        }
        else
        {
          v18 = DeleteExclusionsByKey((RTL_BITMAP *)v17, v4, 0LL, 0, 0LL);
        }
        v19 = v18;
        ExReleaseResourceLite(v17);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v16 )
        {
          v39 = (__int64 *)v52;
          v40 = v16;
          do
          {
            PtClientReleasePortRange(*v39);
            *v39++ = 0LL;
            --v40;
          }
          while ( v40 );
        }
      }
      while ( v19 == 261 );
    }
    v20 = *(void (__fastcall **)(_QWORD, _QWORD))(v4 + 152);
    if ( v20 )
    {
      v20(*(_QWORD *)(v4 + 160), 0LL);
    }
    v21 = *(_QWORD *)(v4 + 80);
    if ( v21 )
    {
      QimInspectCleanupEndpoint(*(_QWORD *)(v4 + 80), a2);
      WfpStreamEndpointCleanupBegin(v21);
      WfpAleEndpointTeardownHandler(v21);
    }
    v22 = *(void **)(v4 + 208);
    if ( v22 )
    {
      InetCleanupSessionInformationAf(*(_QWORD *)(v4 + 32), v22);
    }
    v23 = *(_QWORD *)(v4 + 232);
    if ( v23 )
    {
      v41 = *(void **)(v4 + 224);
      if ( v41 )
      {
        InetCleanupSessionInformationAf(v23, v41);
      }
      InetDereferenceAf(*(_QWORD *)(v4 + 232));
    }
    v24 = *(_QWORD *)(v4 + 56);
    if ( v24 )
    {
      ObDereferenceSecurityDescriptor(v24, 1LL);
    }
    v25 = *(void **)(v4 + 48);
    if ( v25 )
    {
      ObfDereferenceObject(v25);
    }
    ObfDereferenceObject(*(PVOID *)(v4 + 40));
    v26 = *(void **)(v4 + 88);
    if ( v26 )
    {
      v27 = *(_QWORD *)(v4 + 32);
      v46[2] = 0LL;
      v46[1] = v26;
      v28 = *(PIO_WORKITEM **)(v27 + 40);
      v29 = *(_QWORD *)(v27 + 48);
      v46[0] = v28;
      v30 = *(__int64 (__fastcall **)())(v29 + 224);
      if ( v30 == IpNlpDereferenceCompartment )
      {
        IppDereferenceNlClient(v28);
        IppDereferenceCompartment(v26);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v30)(v46);
      }
    }
    if ( *(_QWORD *)(v4 + 288) )
    {
      NetioNrtDisassociateContext(v4);
    }
    v31 = *(void **)(v4 + 296);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 'ITcT');
    }
    InetDereferenceAf(*(_QWORD *)(v4 + 32));
    v33 = *(_QWORD *)(v4 + 24);
    v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v35 = v34 <= 1;
    v36 = v34 - 1;
    if ( v35 )
    {
      if ( v36 )
      {
        __fastfail(0xEu);
      }
      InetCleanupClient(v33);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v51.Data4 = 0LL;
      *(_QWORD *)&v51.Data1 = v4;
      LODWORD(v42) = 1;
      EtwEx_tidActivityInfo(v33, &ActivityStop, &v51, v32, v42);
    }
    v37 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v37[176] )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v37 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v37 + 64), (PVOID)v4);
  }
  while ( a1 );
}
