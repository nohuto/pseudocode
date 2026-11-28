/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x140082E00
 * Callers:
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x14008339C (UdpCheckAndDeplumbWakePattern.c)
 *     PtClientReleasePortRange @ 0x1400833F0 (PtClientReleasePortRange.c)
 *     DereferenceAssignmentArray @ 0x1400837B0 (DereferenceAssignmentArray.c)
 *     DeleteExclusionsByKey @ 0x140083910 (DeleteExclusionsByKey.c)
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC588 (InetGetCompartmentUnderLock.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x140140E04 (CleanupAssignmentPerProcEndpointTable.c)
 *     UdpOffloadEnableUroForIpsec @ 0x140156ECC (UdpOffloadEnableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r13
  int v3; // eax
  PKSPIN_LOCK v4; // rbx
  unsigned int v5; // edi
  __int64 CompartmentUnderLock; // rdi
  __int16 v7; // bx
  __int64 v8; // r12
  unsigned __int16 v9; // bx
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 *v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // rdi
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *i; // rax
  __int64 v19; // rdx
  __int64 j; // rcx
  char v21; // bl
  unsigned int *v23; // rax
  unsigned int v24; // edi
  PKSPIN_LOCK v25; // rbx
  __int64 v26; // rdi
  struct _ERESOURCE **v27; // rax
  unsigned int v28; // esi
  struct _ERESOURCE *v29; // rbx
  int v30; // eax
  int v31; // edi
  __int64 result; // rax
  _QWORD *v33; // r14
  __int64 v34; // r15
  int v35; // ecx
  int v36; // eax
  unsigned __int64 v37; // rdx
  __int16 v38; // [rsp+34h] [rbp-35h]
  int v39; // [rsp+40h] [rbp-29h] BYREF
  ULONG BitNumber; // [rsp+44h] [rbp-25h]
  _QWORD *v41; // [rsp+48h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-19h] BYREF
  _OWORD v43[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v44; // [rsp+88h] [rbp+1Fh]

  do
  {
    v2 = a1 - 26;
    a1 = (_QWORD *)*a1;
    v3 = *((_DWORD *)v2 + 6);
    v41 = a1;
    if ( (v3 & 1) == 0 )
      goto LABEL_34;
    v4 = UdpCompartmentSet;
    v5 = *(_DWORD *)v2[10];
    if ( v5 == 1 )
    {
      CompartmentUnderLock = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v4, v5, 0LL);
      RtlReleaseScalableReadLock(v4, 0LL, 0LL);
    }
    v7 = *((_WORD *)v2 + 84);
    v38 = v7;
    v8 = **(_QWORD **)(CompartmentUnderLock + 32);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)v8, 1u);
    v9 = __ROR2__(v7, 8);
    BitNumber = v9;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = *(_QWORD *)(v8 + 8 * ((unsigned __int64)v9 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
    while ( *(_DWORD *)(v10 + 8) )
      ;
    v11 = *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)v9;
    v12 = *(_QWORD *)(v11 + 16);
    v13 = (__int64 *)(v11 + 16);
    v14 = (__int64 *)(v11 + 16);
    if ( !v12 )
      goto LABEL_62;
    while ( 1 )
    {
      v15 = v14;
      v14 = (__int64 *)(v12 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (_QWORD *)(v12 & 0xFFFFFFFFFFFFFFFCuLL) == v2 + 15 )
        break;
      v12 = *v14;
      if ( !*v14 )
        goto LABEL_62;
    }
    if ( (*(_DWORD *)v11 & 2) != 0 )
    {
      v37 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_BYTE *)(v37 + 52) )
      {
        *(_BYTE *)(v37 + 52) = 0;
        RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v37 + 24), 0LL);
        v13 = (__int64 *)(v11 + 16);
      }
    }
    v16 = (__int64 *)(*v15 & 0xFFFFFFFFFFFFFFFCuLL);
    v17 = *v16;
    *v15 = *v16;
    if ( v17 && (v17 & 3) == 0 )
      *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v15;
    for ( i = *(__int64 **)(v8 + 136); ; i = (__int64 *)*i )
    {
      if ( !i )
        goto LABEL_17;
      if ( v9 <= *((_WORD *)i + 4) )
        break;
      if ( v9 <= *((_WORD *)i + 5) )
        goto LABEL_18;
    }
    if ( v9 < *((_WORD *)i + 4) )
LABEL_17:
      i = 0LL;
LABEL_18:
    v19 = *v13;
    for ( j = *v13; ; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !j )
      {
        if ( !i )
          RtlClearBit((PRTL_BITMAP)(v8 + 208), BitNumber);
        if ( (*(_DWORD *)v11 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v11);
        if ( !PortTrackerEnabled )
          goto LABEL_25;
        if ( *(_DWORD *)v11 < 0x20u )
        {
          v21 = 1;
        }
        else
        {
          if ( !*(_QWORD *)(v11 + 8) )
          {
            *(_QWORD *)(v11 + 8) = v2[16];
LABEL_25:
            v21 = 0;
            goto LABEL_26;
          }
          v21 = 1;
        }
LABEL_26:
        if ( (*(_WORD *)(v10 + 16))-- == 1 )
          DereferenceAssignmentArray(v10);
        goto LABEL_28;
      }
      if ( (j & 3) != 0 )
        break;
    }
    if ( !PortTrackerEnabled )
    {
      v21 = 0;
LABEL_28:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite((PERESOURCE)v8);
      KeLeaveCriticalRegion();
      if ( !v21 )
        goto LABEL_30;
LABEL_29:
      PtClientReleasePortRange(v2[16]);
      goto LABEL_30;
    }
    if ( *(_DWORD *)v11 < 0x20u )
      goto LABEL_67;
    v35 = 0;
    if ( v19 )
    {
      do
      {
        v36 = v35 + 1;
        if ( (v19 & 3) == 0 )
          v36 = v35;
        v35 = v36;
        v19 = *(_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v19 );
      if ( v36 )
      {
LABEL_67:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        ExReleaseResourceLite((PERESOURCE)v8);
        KeLeaveCriticalRegion();
        goto LABEL_29;
      }
    }
    *(_QWORD *)(v11 + 8) = v2[16];
LABEL_62:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseResourceLite((PERESOURCE)v8);
    KeLeaveCriticalRegion();
LABEL_30:
    v2[16] = 0LL;
    if ( *(_DWORD *)(v8 + 104) == 17 && v38 == -27631 )
      UdpOffloadEnableUroForIpsec();
    UdpCheckAndDeplumbWakePattern(v2);
    a1 = v41;
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(v2[14] + 128LL)
                                                    + 40));
LABEL_34:
    v23 = (unsigned int *)v2[10];
    if ( v23 )
    {
      v24 = *v23;
      v25 = UdpCompartmentSet;
      if ( *v23 == 1 )
      {
        v26 = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        v26 = InetGetCompartmentUnderLock(v25, v24, 0LL);
        RtlReleaseScalableReadLock(v25, 0LL, 0LL);
      }
      v27 = *(struct _ERESOURCE ***)(v26 + 32);
      v28 = 5;
      memset(v43, 0, sizeof(v43));
      v39 = 5;
      v29 = *v27;
      v44 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v29, 1u);
        if ( PortTrackerEnabled )
        {
          v30 = DeleteExclusionsByKey((_DWORD)v29, (_DWORD)v2, (unsigned int)v43, 5, (__int64)&v39);
          v28 = v39;
        }
        else
        {
          v30 = DeleteExclusionsByKey((_DWORD)v29, (_DWORD)v2, 0, 0, 0LL);
        }
        v31 = v30;
        ExReleaseResourceLite(v29);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v28 )
        {
          v33 = v43;
          v34 = v28;
          do
          {
            PtClientReleasePortRange(*v33);
            *v33++ = 0LL;
            --v34;
          }
          while ( v34 );
        }
      }
      while ( v31 == 261 );
      a1 = v41;
    }
    result = UdpDereferenceEndpoint(v2);
  }
  while ( a1 );
  return result;
}
