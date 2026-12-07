/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine
 * Callers:
 *     UdpCloseEndpoint
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DeleteExclusionsByKey
 *     DereferenceAssignmentArray
 *     InetGetCompartmentUnderLock
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     UdpCheckAndDeplumbWakePattern
 *     UdpDereferenceEndpoint
 *     UdpOffloadEnableUroForIpsec
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // r13
  int v3; // eax
  int *v4; // rax
  PKSPIN_LOCK v5; // rbx
  int v6; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v8; // rax
  __int16 v9; // bx
  __int64 v10; // r12
  unsigned __int16 v11; // bx
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 *v15; // r8
  __int64 *v16; // rax
  __int64 *v17; // rdi
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *i; // rax
  __int64 v21; // rdx
  __int64 j; // rcx
  char v23; // bl
  int *v25; // rax
  int v26; // edi
  PKSPIN_LOCK v27; // rbx
  volatile signed __int32 *v28; // rdi
  _ERESOURCE **v29; // rax
  unsigned int v30; // esi
  _ERESOURCE *v31; // rbx
  int v32; // eax
  int v33; // edi
  __int64 *v34; // r14
  __int64 v35; // r15
  int v36; // ecx
  int v37; // eax
  unsigned __int64 v38; // rdx
  KIRQL v39; // [rsp+31h] [rbp-38h] BYREF
  KIRQL v40[2]; // [rsp+32h] [rbp-37h] BYREF
  __int16 v41; // [rsp+34h] [rbp-35h]
  unsigned int v42; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v43; // [rsp+3Ch] [rbp-2Dh] BYREF
  unsigned int v44; // [rsp+40h] [rbp-29h] BYREF
  ULONG BitNumber; // [rsp+44h] [rbp-25h]
  _QWORD *v46; // [rsp+48h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-19h] BYREF
  _OWORD v48[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v49; // [rsp+88h] [rbp+1Fh]

  do
  {
    v2 = (__int64)(a1 - 26);
    a1 = (_QWORD *)*a1;
    v3 = *(_DWORD *)(v2 + 24);
    v46 = a1;
    if ( (v3 & 1) == 0 )
    {
      goto LABEL_34;
    }
    v4 = *(int **)(v2 + 80);
    v5 = UdpCompartmentSet;
    v39 = 0;
    v42 = 0;
    v6 = *v4;
    if ( *v4 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet, &v42, &v39);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v5, v6, 0);
      RtlReleaseScalableReadLock((__int64)v5, v42, v39);
    }
    v8 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
    v41 = *(_WORD *)(v2 + 168);
    v9 = v41;
    v10 = *v8;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)v10, 1u);
    v11 = __ROR2__(v9, 8);
    BitNumber = v11;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = *(_QWORD *)(v10 + 8 * ((unsigned __int64)v11 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12, &LockHandle);
    while ( *(_DWORD *)(v12 + 8) )
    {
      ;
    }
    v13 = *(_QWORD *)(v12 + 24) + 32LL * (unsigned __int8)v11;
    v14 = *(_QWORD *)(v13 + 16);
    v15 = (__int64 *)(v13 + 16);
    v16 = (__int64 *)(v13 + 16);
    if ( !v14 )
    {
      goto LABEL_62;
    }
    while ( 1 )
    {
      v17 = v16;
      v16 = (__int64 *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (v14 & 0xFFFFFFFFFFFFFFFCuLL) == v2 + 120 )
      {
        break;
      }
      v14 = *v16;
      if ( !*v16 )
      {
        goto LABEL_62;
      }
    }
    if ( (*(_DWORD *)v13 & 2) != 0 )
    {
      v38 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_BYTE *)(v38 + 52) )
      {
        *(_BYTE *)(v38 + 52) = 0;
        RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v13 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v38 + 24), 0LL);
        v15 = (__int64 *)(v13 + 16);
      }
    }
    v18 = (__int64 *)(*v17 & 0xFFFFFFFFFFFFFFFCuLL);
    v19 = *v18;
    *v17 = *v18;
    if ( v19 && (v19 & 3) == 0 )
    {
      *(_QWORD *)((v19 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v17;
    }
    for ( i = *(__int64 **)(v10 + 136); ; i = (__int64 *)*i )
    {
      if ( !i )
      {
        goto LABEL_17;
      }
      if ( v11 <= *((_WORD *)i + 4) )
      {
        break;
      }
      if ( v11 <= *((_WORD *)i + 5) )
      {
        goto LABEL_18;
      }
    }
    if ( v11 < *((_WORD *)i + 4) )
    {
LABEL_17:
      i = 0LL;
    }
LABEL_18:
    v21 = *v15;
    for ( j = *v15; ; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !j )
      {
        if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)(v10 + 208), BitNumber);
        }
        if ( (*(_DWORD *)v13 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v13);
        }
        if ( !PortTrackerEnabled )
        {
          goto LABEL_25;
        }
        if ( *(_DWORD *)v13 < 0x20u )
        {
          v23 = 1;
        }
        else
        {
          if ( !*(_QWORD *)(v13 + 8) )
          {
            *(_QWORD *)(v13 + 8) = *(_QWORD *)(v2 + 128);
LABEL_25:
            v23 = 0;
            goto LABEL_26;
          }
          v23 = 1;
        }
LABEL_26:
        if ( (*(_WORD *)(v12 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v12);
        }
        goto LABEL_28;
      }
      if ( (j & 3) != 0 )
      {
        break;
      }
    }
    if ( !PortTrackerEnabled )
    {
      v23 = 0;
LABEL_28:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite((PERESOURCE)v10);
      KeLeaveCriticalRegion();
      if ( !v23 )
      {
        goto LABEL_30;
      }
LABEL_29:
      PtClientReleasePortRange(*(_QWORD *)(v2 + 128));
      goto LABEL_30;
    }
    if ( *(_DWORD *)v13 < 0x20u )
    {
      goto LABEL_67;
    }
    v36 = 0;
    if ( v21 )
    {
      do
      {
        v37 = v36 + 1;
        if ( (v21 & 3) == 0 )
        {
          v37 = v36;
        }
        v36 = v37;
        v21 = *(_QWORD *)(v21 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v21 );
      if ( v37 )
      {
LABEL_67:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        ExReleaseResourceLite((PERESOURCE)v10);
        KeLeaveCriticalRegion();
        goto LABEL_29;
      }
    }
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(v2 + 128);
LABEL_62:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseResourceLite((PERESOURCE)v10);
    KeLeaveCriticalRegion();
LABEL_30:
    *(_QWORD *)(v2 + 128) = 0LL;
    if ( *(_DWORD *)(v10 + 104) == 17 && v41 == -27631 )
    {
      UdpOffloadEnableUroForIpsec();
    }
    UdpCheckAndDeplumbWakePattern(v2);
    a1 = v46;
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(*(_QWORD *)(v2 + 112) + 128LL)
                                                    + 40));
LABEL_34:
    v25 = *(int **)(v2 + 80);
    if ( v25 )
    {
      v26 = *v25;
      v27 = UdpCompartmentSet;
      v40[0] = 0;
      v43 = 0;
      if ( v26 == 1 )
      {
        v28 = (volatile signed __int32 *)UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, &v43, v40);
        v28 = InetGetCompartmentUnderLock((__int64)v27, v26, 0);
        RtlReleaseScalableReadLock((__int64)v27, v43, v40[0]);
      }
      v29 = (_ERESOURCE **)*((_QWORD *)v28 + 4);
      v30 = 5;
      memset(v48, 0, sizeof(v48));
      v44 = 5;
      v31 = *v29;
      v49 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v31, 1u);
        if ( PortTrackerEnabled )
        {
          v32 = DeleteExclusionsByKey((RTL_BITMAP *)v31, v2, (__int64)v48, 5u, &v44);
          v30 = v44;
        }
        else
        {
          v32 = DeleteExclusionsByKey((RTL_BITMAP *)v31, v2, 0LL, 0, 0LL);
        }
        v33 = v32;
        ExReleaseResourceLite(v31);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v30 )
        {
          v34 = (__int64 *)v48;
          v35 = v30;
          do
          {
            PtClientReleasePortRange(*v34);
            *v34++ = 0LL;
            --v35;
          }
          while ( v35 );
        }
      }
      while ( v33 == 261 );
      a1 = v46;
    }
    UdpDereferenceEndpoint(v2);
  }
  while ( a1 );
}
