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
  int *v10; // rax
  int v11; // esi
  PKSPIN_LOCK v12; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  _ERESOURCE **v14; // rax
  unsigned int v15; // r12d
  _ERESOURCE *v16; // rdi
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
  __int64 (__fastcall *v29)(); // rax
  void *v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rcx
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  char *v36; // rdi
  __int64 v37; // r8
  __int64 *v38; // r14
  __int64 v39; // r15
  void *v40; // rdx
  __int64 v41; // [rsp+20h] [rbp-79h]
  KIRQL v42[4]; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v43; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v44; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v45[3]; // [rsp+40h] [rbp-59h] BYREF
  PIO_WORKITEM *v46; // [rsp+58h] [rbp-41h] BYREF
  __int128 v47; // [rsp+60h] [rbp-39h]
  __int64 v48; // [rsp+70h] [rbp-29h]
  __int128 v49; // [rsp+78h] [rbp-21h]
  GUID v50; // [rsp+88h] [rbp-11h] BYREF
  _OWORD v51[2]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v52; // [rsp+B8h] [rbp+1Fh]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 18);
    if ( (*(_DWORD *)(v3 + 16) & 0x20) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_ENDPOINT was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v3 + 16) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v37 = *(_QWORD *)(v3 + 96);
      if ( v37 )
      {
        TcpCheckAndDeplumbWakePattern(*(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 104), v37, *(_WORD *)(v3 + 114), v3 + 168);
      }
    }
    v4 = *(_QWORD *)(v3 + 96);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v3 + 104);
      v48 = *(_QWORD *)(v3 + 96);
      v47 = 0LL;
      v6 = *(PIO_WORKITEM **)(v5 + 40);
      v7 = *(_QWORD *)(v5 + 48);
      v49 = 0LL;
      v46 = v6;
      v8 = *(__int64 (__fastcall **)())(v7 + 152);
      if ( v8 == IpNlpDereferenceLocalAddress )
      {
        IppDereferenceNlClient(v6);
        IppDereferenceLocalAddress(v4);
      }
      else
      {
        ((void (__fastcall *)(PIO_WORKITEM **))v8)(&v46);
      }
    }
    v9 = *(_QWORD *)(v3 + 104);
    if ( v9 != *(_QWORD *)(v3 + 32) )
    {
      InetDereferenceAf(v9);
    }
    v10 = *(int **)(v3 + 88);
    if ( v10 )
    {
      v11 = *v10;
      v12 = TcpCompartmentSet;
      v42[0] = 0;
      v43 = 0;
      if ( v11 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v43, v42);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v12, v11, 0);
        RtlReleaseScalableReadLock((__int64)v12, v43, v42[0]);
      }
      v14 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
      v15 = 5;
      memset(v51, 0, sizeof(v51));
      v44 = 5;
      v16 = *v14;
      v52 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v16, 1u);
        if ( PortTrackerEnabled )
        {
          v17 = DeleteExclusionsByKey((RTL_BITMAP *)v16, v3, (__int64)v51, 5u, &v44);
          v15 = v44;
        }
        else
        {
          v17 = DeleteExclusionsByKey((RTL_BITMAP *)v16, v3, 0LL, 0, 0LL);
        }
        v18 = v17;
        ExReleaseResourceLite(v16);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v15 )
        {
          v38 = (__int64 *)v51;
          v39 = v15;
          do
          {
            PtClientReleasePortRange(*v38);
            *v38++ = 0LL;
            --v39;
          }
          while ( v39 );
        }
      }
      while ( v18 == 261 );
    }
    v19 = *(void (__fastcall **)(_QWORD, _QWORD))(v3 + 152);
    if ( v19 )
    {
      v19(*(_QWORD *)(v3 + 160), 0LL);
    }
    v20 = *(_QWORD *)(v3 + 80);
    if ( v20 )
    {
      QimInspectCleanupEndpoint(*(_QWORD *)(v3 + 80));
      WfpStreamEndpointCleanupBegin(v20);
      WfpAleEndpointTeardownHandler(v20);
    }
    v21 = *(void **)(v3 + 208);
    if ( v21 )
    {
      InetCleanupSessionInformationAf(*(_QWORD *)(v3 + 32), v21);
    }
    v22 = *(_QWORD *)(v3 + 232);
    if ( v22 )
    {
      v40 = *(void **)(v3 + 224);
      if ( v40 )
      {
        InetCleanupSessionInformationAf(v22, v40);
      }
      InetDereferenceAf(*(_QWORD *)(v3 + 232));
    }
    v23 = *(_QWORD *)(v3 + 56);
    if ( v23 )
    {
      ObDereferenceSecurityDescriptor(v23, 1LL);
    }
    v24 = *(void **)(v3 + 48);
    if ( v24 )
    {
      ObfDereferenceObject(v24);
    }
    ObfDereferenceObject(*(PVOID *)(v3 + 40));
    v25 = *(void **)(v3 + 88);
    if ( v25 )
    {
      v26 = *(_QWORD *)(v3 + 32);
      v45[2] = 0LL;
      v45[1] = v25;
      v27 = *(PIO_WORKITEM **)(v26 + 40);
      v28 = *(_QWORD *)(v26 + 48);
      v45[0] = v27;
      v29 = *(__int64 (__fastcall **)())(v28 + 224);
      if ( v29 == IpNlpDereferenceCompartment )
      {
        IppDereferenceNlClient(v27);
        IppDereferenceCompartment(v25);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v29)(v45);
      }
    }
    if ( *(_QWORD *)(v3 + 288) )
    {
      NetioNrtDisassociateContext(v3);
    }
    v30 = *(void **)(v3 + 296);
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 'ITcT');
    }
    InetDereferenceAf(*(_QWORD *)(v3 + 32));
    v32 = *(_QWORD *)(v3 + 24);
    v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v34 = v33 <= 1;
    v35 = v33 - 1;
    if ( v34 )
    {
      if ( v35 )
      {
        __fastfail(0xEu);
      }
      InetCleanupClient(v32);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v50.Data4 = 0LL;
      *(_QWORD *)&v50.Data1 = v3;
      LODWORD(v41) = 1;
      EtwEx_tidActivityInfo(v32, &ActivityStop, &v50, v31, v41);
    }
    v36 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v36[176] )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v36 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64), (PVOID)v3);
  }
  while ( a1 );
}
