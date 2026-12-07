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
  unsigned __int64 v31; // r9
  _QWORD *v32; // r8
  _QWORD *v33; // rbx
  signed __int64 v34; // rax
  signed __int64 v35; // rtt
  __int64 v36; // rdi
  unsigned int v37; // edi
  unsigned int PagePriorityThread; // eax
  __int64 v40; // r10
  __int64 v41; // r11
  unsigned int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  int v46; // r14d
  signed __int64 v47; // rax
  signed __int64 v48; // rtt
  signed __int64 v49; // rax
  signed __int64 v50; // rtt
  int v51; // ecx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int128 *v55; // r8
  __int64 (__fastcall *v56)(__int64, __int64); // rcx
  __int64 v57; // rdx
  _QWORD *v58; // rcx
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rcx
  __int128 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned __int64 v65; // rdx
  int v66; // ecx
  int v67; // ecx
  __int64 i; // rbx
  __int64 v69; // rcx
  signed __int64 v70; // rdx
  signed __int64 v71; // rax
  unsigned __int64 v72; // rdx
  size_t v73; // [rsp+28h] [rbp-E0h]
  BOOLEAN v74; // [rsp+38h] [rbp-D0h]
  int v75; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v76; // [rsp+40h] [rbp-C8h] BYREF
  __int128 *v77; // [rsp+50h] [rbp-B8h]
  _QWORD *v78; // [rsp+58h] [rbp-B0h]
  __int64 v79; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v80; // [rsp+68h] [rbp-A0h]
  int v81[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v82; // [rsp+80h] [rbp-88h]
  unsigned __int64 v83; // [rsp+90h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int128 v85; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-48h]
  BOOL v87; // [rsp+C8h] [rbp-40h]
  int v88; // [rsp+CCh] [rbp-3Ch]
  __int128 v89; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v90; // [rsp+E0h] [rbp-28h]
  __int128 v91; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-10h]

  v79 = a1;
  v1 = *(_DWORD *)a1 == 15;
  LODWORD(v90) = 0;
  v2 = a1;
  v92 = 0LL;
  v89 = 0LL;
  v86 = 0LL;
  v91 = 0LL;
  v87 = 0;
  v85 = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  if ( !v1 )
  {
    return (unsigned int)-1073741811;
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( (v3 & 8) != 0 )
  {
    v51 = *(_DWORD *)(a1 + 4);
    if ( v51 != 7 )
    {
      v66 = v51 - 10;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( v67 )
        {
          if ( v67 == 1 )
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
          v37 = 0;
        }
        else
        {
          v37 = -1073741275;
        }
      }
      else
      {
        FsRtlAcquirePushLockExclusive(&qword_140E67368);
        if ( qword_140E67358 )
        {
          v37 = -1073741791;
        }
        else
        {
          FsRtlAcquirePushLockExclusive(&qword_140E67370);
          dword_140E67388 &= ~1u;
          VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67370);
          guard_dispatch_icall_no_overrides((__int64)PfpPrefetchSharedConflictNotifyStart);
          qword_140E67358 = *(_QWORD *)(v2 + 16);
          v37 = 0;
          _InterlockedExchange64((volatile __int64 *)&RunRef, 0LL);
        }
      }
      VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67368);
      return v37;
    }
    *(_DWORD *)(v2 + 16) = _InterlockedIncrement((volatile signed __int32 *)&xmmword_140F0F6A8);
    return 0;
  }
  if ( (v3 & 4) != 0 )
  {
    v52 = *(_DWORD *)(a1 + 4);
    if ( v52 == 3 )
    {
      PfSnNameRemoveAll(*(_QWORD *)(a1 + 16));
    }
    else if ( v52 )
    {
      if ( v52 == 2 )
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
  v75 = 0;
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
          v45 = PfTFiNotifyFileInfoDeleteCallback((__int64)First, (__int64)&v75);
        }
        else
        {
          v45 = v6 == PfTFiNotifyFileStreamCreateCallback
              ? PfTFiNotifyFileStreamCreateCallback((__int64)First, (__int64)&v75)
              : PfpPartitionCanDoNameLoggingCallback((__int64)First, &v75);
        }
        v46 = v45;
        PsDereferencePartition(v5, 1951426128LL);
        if ( v46 >= 0 )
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
  if ( !v75 && (unsigned int)(*(_DWORD *)(v2 + 4) - 2) > 2 )
  {
    return (unsigned int)-1073741697;
  }
  v9 = *(_DWORD *)(v2 + 4);
  if ( v9 != 4 )
  {
    switch ( v9 )
    {
      case 0:
        v37 = PfpPartitionIterate((__int64)PfTFiNotifyVolumeCreateCallback, 2, v2);
        if ( (v37 & 0x80000000) == 0 )
        {
          goto LABEL_81;
        }
        return v37;
      case 1:
        v69 = *(_QWORD *)(v2 + 16);
        *(_QWORD *)&v85 = 2LL;
        v88 = 0;
        *((_QWORD *)&v85 + 1) = *(_QWORD *)(v69 + 8);
        v86 = *(unsigned int *)(v69 + 56);
        v87 = 0;
        PfpPartitionIterate((__int64)PfTFiNotifyFileInfoDeleteCallback, 2, (__int64)&v85);
        return 0;
      case 2:
        v57 = *(_QWORD *)(v2 + 16);
        if ( HIWORD(*(_DWORD *)(v57 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v57 + 32) )
        {
          goto LABEL_81;
        }
        PfpRpFileKeyUpdate((__int64)&unk_140E672B8, v57, 1);
        v37 = PfpPartitionIterate((__int64)PfTFiNotifyFileStreamCreateCallback, 2, v2);
        if ( (v37 & 0x80000000) == 0 )
        {
          return 0;
        }
        return v37;
      case 3:
        v53 = *(_QWORD *)(v2 + 16);
        if ( HIWORD(*(_DWORD *)(v53 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v53 + 32) )
        {
          goto LABEL_81;
        }
        PfpRpFileKeyUpdate((__int64)&unk_140E672B8, v53, 0);
        v54 = *(_QWORD *)(v2 + 16);
        v55 = &v85;
        DWORD1(v85) = 0;
        v88 = 0;
        *((_QWORD *)&v85 + 1) = *(_QWORD *)(v54 + 16);
        v86 = *(unsigned int *)(v54 + 44);
        v87 = 0;
        v56 = PfTFiNotifyFileInfoDeleteCallback;
        v87 = (*(_BYTE *)(v54 + 36) & 8) != 0;
        goto LABEL_80;
      case 8:
        v62 = *(_QWORD *)(v2 + 16);
        DWORD1(v89) = 0;
        v63 = *(_DWORD *)v62 & 3;
        LODWORD(v89) = *(_DWORD *)(v62 + 4);
        *((_QWORD *)&v89 + 1) = *(_QWORD *)(v62 + 8);
        v64 = *(_QWORD *)(v62 + 16) + 4095LL;
        HIDWORD(v76) = 0;
        LODWORD(v76) = 24;
        v90 = (2 * v63) | v64 & 0xFFFFFFFFFFFFF000uLL;
        v59 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart;
        v60 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1];
        v61 = &v89;
        goto LABEL_91;
      case 13:
        v58 = *(_QWORD **)(v2 + 16);
        if ( v58[1] )
        {
          *((_QWORD *)&v91 + 1) = v58[1];
          v92 = (unsigned int)xmmword_140F0F6A8;
          *(_QWORD *)&v91 = *v58;
          HIDWORD(v76) = 0;
          LODWORD(v76) = 31;
          v59 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart;
          v60 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1];
          v61 = &v91;
LABEL_91:
          v55 = &v76;
          DWORD2(v76) = 24;
          v65 = ((v60 << 8) + (v59 >> 24)) >> 10;
          v56 = (__int64 (__fastcall *)(__int64, __int64))PfpPartitionLogEventCallback;
          DWORD1(v76) = dword_140E6723C + v65;
          v77 = v61;
LABEL_80:
          PfpPartitionIterate((__int64)v56, 2, (__int64)v55);
LABEL_81:
          v37 = 0;
        }
        else
        {
          v37 = -1073741747;
        }
        break;
      default:
        return (unsigned int)-1073741637;
    }
    return v37;
  }
  v10 = *(_QWORD *)(v2 + 16);
  v11 = ((*(_DWORD *)(v10 + 8) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v10 + 16) + 4095) >> 12;
  if ( PfSnNumActiveTraces )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_QWORD **)v10;
    v14 = *(_QWORD *)(v10 + 8);
    v15 = *(_QWORD *)(v12 + 544);
    v80 = *(_QWORD *)(v10 + 24);
    v78 = v13;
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
                v24 = v80;
                v25 = v11;
                do
                {
                  if ( (int)PfSnLogPageFaultCommon(v18, v21, v24, v23, 0) < 0 )
                  {
                    break;
                  }
                  v21 = v78;
                  v23 += 4096LL;
                  --v25;
                }
                while ( v25 );
                v2 = v79;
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
        v47 = *(_QWORD *)(v18 + 360);
        while ( (v47 & 1) == 0 )
        {
          v48 = v47;
          v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 360), v47 + 30, v47);
          if ( v48 == v47 )
          {
            _m_prefetchw((const void *)(v15 + 912));
            v49 = *(_QWORD *)(v15 + 912);
            while ( (v49 & 0xF) == 0 && v18 == (v49 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              v50 = v49;
              v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 912), v49 + 15, v49);
              if ( v50 == v49 )
              {
                goto LABEL_20;
              }
            }
            _m_prefetchw((const void *)(v18 + 360));
            v70 = *(_QWORD *)(v18 + 360);
            while ( (v70 & 1) == 0 )
            {
              v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 360), v70 - 30, v70);
              v1 = v70 == v71;
              v70 = v71;
              if ( v1 )
              {
                goto LABEL_20;
              }
            }
            v72 = v70 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v72, 0xFFFFFFFFFFFFFFF1uLL) == 15
              && !_interlockedbittestandreset((volatile signed __int32 *)(v72 + 32), 0) )
            {
              KeSetEvent((PRKEVENT)(v72 + 8), 0, 0);
            }
            goto LABEL_20;
          }
        }
        goto LABEL_20;
      }
      v74 = 1;
      v27 = KeAcquireSpinLockRaiseToDpc(&qword_140E673D0);
      v28 = (_EX_RUNDOWN_REF *)(*(_QWORD *)(v15 + 912) & 0xFFFFFFFFFFFFFFF0uLL);
      if ( v28 )
      {
        v74 = ExAcquireRundownProtection_0(v28 + 45);
      }
      KeReleaseSpinLock(&qword_140E673D0, v27);
      v18 = 0LL;
      if ( v74 )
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
  *(_OWORD *)v81 = 0LL;
  v82 = 0LL;
  v30 = *(_QWORD *)(v29 + 32);
  v31 = *(_QWORD *)(v29 + 8);
  v32 = *(_QWORD **)(v30 + 544);
  v83 = 0LL;
  v33 = (_QWORD *)v32[235];
  _m_prefetchw(v33 + 5);
  v34 = v33[5];
  do
  {
    if ( (unsigned __int64)(v34 + 1) <= 1 )
    {
      if ( v34 )
      {
        __fastfail(0xEu);
      }
      v33 = 0LL;
      goto LABEL_39;
    }
    v35 = v34;
    v34 = _InterlockedCompareExchange64(v33 + 5, v34 + 1, v34);
  }
  while ( v35 != v34 );
  v36 = v33[4];
  if ( v33 && v36 && *(_DWORD *)(v36 + 608) < *(_DWORD *)(v36 + 612) )
  {
    PagePriorityThread = PsGetPagePriorityThread(v30, *(unsigned int *)(*v33 + 17456LL), v32, v31);
    if ( PagePriorityThread < v42 )
    {
      v37 = 0;
    }
    else
    {
      v43 = v32[58];
      *(_QWORD *)&v82 = v11 | (v40 << 63);
      v44 = (v32[63] ^ v43) & 0x1FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v81[2] = v31 >> 12;
      *((_QWORD *)&v82 + 1) = v44;
      v83 = __PAIR64__(v43, xmmword_140F0F6A8);
      *(_QWORD *)v81 = v41;
      LODWORD(v73) = 40;
      v37 = PfLogEvent(
              v36,
              10,
              dword_140E6723C
            + (unsigned int)((((SharedUserData.TickCountMultiplier
                              * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                            + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
              v81,
              v73);
    }
    goto LABEL_40;
  }
LABEL_39:
  v37 = -1073741637;
  if ( !v33 )
  {
    return v37;
  }
LABEL_40:
  PsDereferencePartition((__int64)v33, 1951426128LL, v32, v31);
  return v37;
}
