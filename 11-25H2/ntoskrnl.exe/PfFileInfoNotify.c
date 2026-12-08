/*
 * XREFs of PfFileInfoNotify
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionCacheAware
 *     ExfReleaseRundownProtection
 *     ExReleaseRundownProtectionCacheAware
 *     ExWaitForRundownProtectionRelease
 *     FsRtlAcquirePushLockExclusive
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     PfLogEvent
 *     PfpPartitionCanDoNameLoggingCallback
 *     PfpPartitionGetFirst
 *     PfpPartitionIterate
 *     PfpPartitionReferenceParentSafe
 *     PfpRpFileKeyUpdate
 *     PfSnLogPageFaultCommon
 *     PfSnLogStreamCreate
 *     PfSnLogVolumeCreate
 *     PfSnNameRemoveAll
 *     PfTFiNotifyFileInfoDeleteCallback
 *     PfTFiNotifyFileStreamCreateCallback
 *     PsDereferencePartition
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     VmpReleasePushLockExclusive
 */

__int64 __fastcall PfFileInfoNotify(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rdi
  int v3; // eax
  __int64 *First; // rsi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64); // r9
  __int64 v7; // rbx
  _QWORD *j; // r14
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  __int64 v12; // r15
  _QWORD *v13; // r10
  __int64 v14; // r13
  __int64 v15; // rsi
  signed __int64 v16; // rdx
  signed __int64 v17; // rax
  unsigned __int64 v18; // rbx
  unsigned int v19; // edx
  __int64 v20; // r9
  _QWORD *v21; // r10
  __int64 v22; // rax
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rtt
  KIRQL v27; // bl
  _EX_RUNDOWN_REF *v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  signed __int64 v33; // rax
  signed __int64 v34; // rtt
  __int64 v35; // rdi
  unsigned int v36; // edi
  unsigned int PagePriorityThread; // eax
  __int64 v39; // r8
  unsigned __int64 v40; // r9
  __int64 v41; // r10
  __int64 v42; // r11
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  int v47; // r14d
  signed __int64 v48; // rax
  signed __int64 v49; // rtt
  signed __int64 v50; // rax
  signed __int64 v51; // rtt
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int128 *v56; // r8
  __int64 (__fastcall *v57)(__int64, __int64); // rcx
  __int64 v58; // rdx
  _QWORD *v59; // rcx
  unsigned __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  __int128 *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rax
  unsigned __int64 v66; // rdx
  int v67; // ecx
  int v68; // ecx
  __int64 i; // rbx
  __int64 v70; // rcx
  signed __int64 v71; // rdx
  signed __int64 v72; // rax
  unsigned __int64 v73; // rdx
  size_t v74; // [rsp+28h] [rbp-E0h]
  BOOLEAN v75; // [rsp+38h] [rbp-D0h]
  int v76; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v77; // [rsp+40h] [rbp-C8h] BYREF
  __int128 *v78; // [rsp+50h] [rbp-B8h]
  _QWORD *v79; // [rsp+58h] [rbp-B0h]
  __int64 v80; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v81; // [rsp+68h] [rbp-A0h]
  int v82[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v83; // [rsp+80h] [rbp-88h]
  unsigned __int64 v84; // [rsp+90h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int128 v86; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-48h]
  BOOL v88; // [rsp+C8h] [rbp-40h]
  int v89; // [rsp+CCh] [rbp-3Ch]
  __int128 v90; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v91; // [rsp+E0h] [rbp-28h]
  __int128 v92; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-10h]

  v80 = a1;
  v1 = *(_DWORD *)a1 == 15;
  LODWORD(v91) = 0;
  v2 = a1;
  v93 = 0LL;
  v90 = 0LL;
  v87 = 0LL;
  v92 = 0LL;
  v88 = 0;
  v86 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  if ( !v1 )
  {
    return (unsigned int)-1073741811;
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( (v3 & 8) != 0 )
  {
    v52 = *(_DWORD *)(a1 + 4);
    if ( v52 != 7 )
    {
      v67 = v52 - 10;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          if ( v68 == 1 )
          {
            return (dword_140E674D0 & 2) != 0 ? 0xC0000189 : 0;
          }
          else
          {
            return (unsigned int)-1073741637;
          }
        }
        FsRtlAcquirePushLockExclusive(&qword_140E67368);
        if ( qword_140E67358 )
        {
          FsRtlAcquirePushLockExclusive(&qword_140E67370);
          dword_140E67388 |= 1u;
          for ( i = qword_140E67378; (__int64 *)i != &qword_140E67378; i = *(_QWORD *)i )
          {
            *(_DWORD *)(i + 68) |= 4u;
            KeSetEvent((PRKEVENT)(i + 88), 0, 0);
          }
          VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67370);
          ExWaitForRundownProtectionRelease(&RunRef);
          _InterlockedExchange64((volatile __int64 *)&RunRef, 1LL);
          qword_140E67358 = 0LL;
          v36 = 0;
        }
        else
        {
          v36 = -1073741275;
        }
      }
      else
      {
        FsRtlAcquirePushLockExclusive(&qword_140E67368);
        if ( qword_140E67358 )
        {
          v36 = -1073741791;
        }
        else
        {
          FsRtlAcquirePushLockExclusive(&qword_140E67370);
          dword_140E67388 &= ~1u;
          VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67370);
          guard_dispatch_icall_no_overrides((__int64)PfpPrefetchSharedConflictNotifyStart);
          qword_140E67358 = *(_QWORD *)(v2 + 16);
          v36 = 0;
          _InterlockedExchange64((volatile __int64 *)&RunRef, 0LL);
        }
      }
      VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67368);
      return v36;
    }
    *(_DWORD *)(v2 + 16) = _InterlockedIncrement((volatile signed __int32 *)&xmmword_140F0F6A8);
    return 0;
  }
  if ( (v3 & 4) != 0 )
  {
    v53 = *(_DWORD *)(a1 + 4);
    if ( v53 == 3 )
    {
      PfSnNameRemoveAll(*(_QWORD *)(a1 + 16));
    }
    else if ( v53 )
    {
      if ( v53 == 2 )
      {
        PfSnLogStreamCreate(*(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      PfSnLogVolumeCreate(*(_QWORD *)(a1 + 16));
    }
  }
  if ( (*(_DWORD *)(v2 + 8) & 1) == 0 )
  {
    return 0;
  }
  v76 = 0;
  First = PfpPartitionGetFirst((__int64)&unk_140E67398);
  if ( First )
  {
    while ( 1 )
    {
      v5 = PfpPartitionReferenceParentSafe(First);
      if ( v5 )
      {
        if ( v6 == PfTFiNotifyFileInfoDeleteCallback )
        {
          v46 = PfTFiNotifyFileInfoDeleteCallback((__int64)First, (__int64)&v76);
        }
        else
        {
          v46 = v6 == PfTFiNotifyFileStreamCreateCallback
              ? PfTFiNotifyFileStreamCreateCallback((__int64)First, (__int64)&v76)
              : PfpPartitionCanDoNameLoggingCallback((__int64)First, &v76);
        }
        v47 = v46;
        PsDereferencePartition(v5);
        if ( v47 >= 0 )
        {
          break;
        }
      }
      memset(&LockHandle, 0, sizeof(LockHandle));
      v7 = First[1];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 888), &LockHandle);
      for ( j = (_QWORD *)First[3]; ; j = (_QWORD *)*j )
      {
        if ( j == (_QWORD *)(v7 + 896) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_10;
        }
        if ( ExAcquireRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)*(j - 1)) )
        {
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)First[2]);
      First = j - 3;
      if ( j == (_QWORD *)24 )
      {
        goto LABEL_12;
      }
    }
    if ( First )
    {
LABEL_10:
      ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)First[2]);
    }
  }
LABEL_12:
  if ( !v76 && (unsigned int)(*(_DWORD *)(v2 + 4) - 2) > 2 )
  {
    return (unsigned int)-1073741697;
  }
  v9 = *(_DWORD *)(v2 + 4);
  if ( v9 != 4 )
  {
    switch ( v9 )
    {
      case 0:
        v36 = PfpPartitionIterate((__int64)PfTFiNotifyVolumeCreateCallback, 2, v2);
        if ( (v36 & 0x80000000) == 0 )
        {
          goto LABEL_81;
        }
        return v36;
      case 1:
        v70 = *(_QWORD *)(v2 + 16);
        *(_QWORD *)&v86 = 2LL;
        v89 = 0;
        *((_QWORD *)&v86 + 1) = *(_QWORD *)(v70 + 8);
        v87 = *(unsigned int *)(v70 + 56);
        v88 = 0;
        PfpPartitionIterate((__int64)PfTFiNotifyFileInfoDeleteCallback, 2, (__int64)&v86);
        return 0;
      case 2:
        v58 = *(_QWORD *)(v2 + 16);
        if ( HIWORD(*(_DWORD *)(v58 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v58 + 32) )
        {
          goto LABEL_81;
        }
        PfpRpFileKeyUpdate((__int64)&unk_140E672B8, v58, 1);
        v36 = PfpPartitionIterate((__int64)PfTFiNotifyFileStreamCreateCallback, 2, v2);
        if ( (v36 & 0x80000000) == 0 )
        {
          return 0;
        }
        return v36;
      case 3:
        v54 = *(_QWORD *)(v2 + 16);
        if ( HIWORD(*(_DWORD *)(v54 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v54 + 32) )
        {
          goto LABEL_81;
        }
        PfpRpFileKeyUpdate((__int64)&unk_140E672B8, v54, 0);
        v55 = *(_QWORD *)(v2 + 16);
        v56 = &v86;
        DWORD1(v86) = 0;
        v89 = 0;
        *((_QWORD *)&v86 + 1) = *(_QWORD *)(v55 + 16);
        v87 = *(unsigned int *)(v55 + 44);
        v88 = 0;
        v57 = PfTFiNotifyFileInfoDeleteCallback;
        v88 = (*(_BYTE *)(v55 + 36) & 8) != 0;
        goto LABEL_80;
      case 8:
        v63 = *(_QWORD *)(v2 + 16);
        DWORD1(v90) = 0;
        v64 = *(_DWORD *)v63 & 3;
        LODWORD(v90) = *(_DWORD *)(v63 + 4);
        *((_QWORD *)&v90 + 1) = *(_QWORD *)(v63 + 8);
        v65 = *(_QWORD *)(v63 + 16) + 4095LL;
        HIDWORD(v77) = 0;
        LODWORD(v77) = 24;
        v91 = (2 * v64) | v65 & 0xFFFFFFFFFFFFF000uLL;
        v60 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart;
        v61 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1];
        v62 = &v90;
        goto LABEL_91;
      case 13:
        v59 = *(_QWORD **)(v2 + 16);
        if ( v59[1] )
        {
          *((_QWORD *)&v92 + 1) = v59[1];
          v93 = (unsigned int)xmmword_140F0F6A8;
          *(_QWORD *)&v92 = *v59;
          HIDWORD(v77) = 0;
          LODWORD(v77) = 31;
          v60 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart;
          v61 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1];
          v62 = &v92;
LABEL_91:
          v56 = &v77;
          DWORD2(v77) = 24;
          v66 = ((v61 << 8) + (v60 >> 24)) >> 10;
          v57 = (__int64 (__fastcall *)(__int64, __int64))PfpPartitionLogEventCallback;
          DWORD1(v77) = dword_140E6723C + v66;
          v78 = v62;
LABEL_80:
          PfpPartitionIterate((__int64)v57, 2, (__int64)v56);
LABEL_81:
          v36 = 0;
        }
        else
        {
          v36 = -1073741747;
        }
        break;
      default:
        return (unsigned int)-1073741637;
    }
    return v36;
  }
  v10 = *(_QWORD *)(v2 + 16);
  v11 = ((*(_DWORD *)(v10 + 8) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v10 + 16) + 4095) >> 12;
  if ( PfSnNumActiveTraces )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_QWORD **)v10;
    v14 = *(_QWORD *)(v10 + 8);
    v15 = *(_QWORD *)(v12 + 544);
    v81 = *(_QWORD *)(v10 + 24);
    v79 = v13;
    _m_prefetchw((const void *)(v15 + 912));
    v16 = *(_QWORD *)(v15 + 912);
    if ( (v16 & 0xF) != 0 )
    {
      do
      {
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 912), v16 - 1, v16);
        if ( v16 == v17 )
        {
          break;
        }
        v16 = v17;
      }
      while ( (v17 & 0xF) != 0 );
    }
    v18 = v16 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (v16 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v19 = v16 & 0xF;
      if ( v19 > 1 )
      {
LABEL_20:
        if ( (*(_BYTE *)(v12 + 1448) & 0x40) == 0 )
        {
          if ( (int)PsGetIoPriorityThread(v12) < 2 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 336));
          }
          else
          {
            v22 = *(_QWORD *)(v18 + 432);
            if ( !v22 || v22 == v12 && *(_QWORD *)(v18 + 440) == *(_QWORD *)(v12 + 1296) )
            {
              v23 = v14 & 0xFFFFFFFFFFFFF000uLL;
              if ( v20 )
              {
                v24 = v81;
                v25 = v11;
                do
                {
                  if ( (int)PfSnLogPageFaultCommon(v18, v21, v24, v23, 0) < 0 )
                  {
                    break;
                  }
                  v21 = v79;
                  v23 += 4096LL;
                  --v25;
                }
                while ( v25 );
                v2 = v80;
              }
            }
          }
        }
        _m_prefetchw((const void *)(v18 + 360));
        v26 = *(_QWORD *)(v18 + 360) & 0xFFFFFFFFFFFFFFFEuLL;
        if ( v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 360), v26 - 2, v26) )
        {
          ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(v18 + 360));
        }
        goto LABEL_35;
      }
      if ( v19 )
      {
        _m_prefetchw((const void *)(v18 + 360));
        v48 = *(_QWORD *)(v18 + 360);
        while ( (v48 & 1) == 0 )
        {
          v49 = v48;
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 360), v48 + 30, v48);
          if ( v49 == v48 )
          {
            _m_prefetchw((const void *)(v15 + 912));
            v50 = *(_QWORD *)(v15 + 912);
            while ( (v50 & 0xF) == 0 && v18 == (v50 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              v51 = v50;
              v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 912), v50 + 15, v50);
              if ( v51 == v50 )
              {
                goto LABEL_20;
              }
            }
            _m_prefetchw((const void *)(v18 + 360));
            v71 = *(_QWORD *)(v18 + 360);
            while ( (v71 & 1) == 0 )
            {
              v72 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 360), v71 - 30, v71);
              v1 = v71 == v72;
              v71 = v72;
              if ( v1 )
              {
                goto LABEL_20;
              }
            }
            v73 = v71 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v73, 0xFFFFFFFFFFFFFFF1uLL) == 15
              && !_interlockedbittestandreset((volatile signed __int32 *)(v73 + 32), 0) )
            {
              KeSetEvent((PRKEVENT)(v73 + 8), 0, 0);
            }
            goto LABEL_20;
          }
        }
        goto LABEL_20;
      }
      v75 = 1;
      v27 = KeAcquireSpinLockRaiseToDpc(&qword_140E673D0);
      v28 = (_EX_RUNDOWN_REF *)(*(_QWORD *)(v15 + 912) & 0xFFFFFFFFFFFFFFF0uLL);
      if ( v28 )
      {
        v75 = ExAcquireRundownProtection_0(v28 + 45);
      }
      KeReleaseSpinLock(&qword_140E673D0, v27);
      v18 = 0LL;
      if ( v75 )
      {
        v18 = (unsigned __int64)v28;
      }
    }
    if ( !v18 )
    {
      goto LABEL_35;
    }
    goto LABEL_20;
  }
LABEL_35:
  v29 = *(_QWORD *)(v2 + 16);
  *(_OWORD *)v82 = 0LL;
  v83 = 0LL;
  v30 = *(_QWORD *)(v29 + 32);
  v31 = *(_QWORD *)(v30 + 544);
  v84 = 0LL;
  v32 = *(_QWORD *)(v31 + 1880);
  _m_prefetchw((const void *)(v32 + 40));
  v33 = *(_QWORD *)(v32 + 40);
  do
  {
    if ( (unsigned __int64)(v33 + 1) <= 1 )
    {
      if ( v33 )
      {
        __fastfail(0xEu);
      }
      v32 = 0LL;
      goto LABEL_39;
    }
    v34 = v33;
    v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v32 + 40), v33 + 1, v33);
  }
  while ( v34 != v33 );
  v35 = *(_QWORD *)(v32 + 32);
  if ( v32 && v35 && *(_DWORD *)(v35 + 608) < *(_DWORD *)(v35 + 612) )
  {
    PagePriorityThread = PsGetPagePriorityThread(v30);
    if ( PagePriorityThread < v43 )
    {
      v36 = 0;
    }
    else
    {
      v44 = *(_QWORD *)(v39 + 464);
      *(_QWORD *)&v83 = v11 | (v41 << 63);
      v45 = (*(_QWORD *)(v39 + 504) ^ v44) & 0x1FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v82[2] = v40 >> 12;
      *((_QWORD *)&v83 + 1) = v45;
      v84 = __PAIR64__(v44, xmmword_140F0F6A8);
      *(_QWORD *)v82 = v42;
      LODWORD(v74) = 40;
      v36 = PfLogEvent(
              v35,
              10,
              dword_140E6723C
            + (unsigned int)((((SharedUserData.TickCountMultiplier
                              * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                            + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
              v82,
              v74);
    }
    goto LABEL_40;
  }
LABEL_39:
  v36 = -1073741637;
  if ( !v32 )
  {
    return v36;
  }
LABEL_40:
  PsDereferencePartition(v32);
  return v36;
}
