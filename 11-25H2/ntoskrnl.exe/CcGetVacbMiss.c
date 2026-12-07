/*
 * XREFs of CcGetVacbMiss
 * Callers:
 *     CcGetVirtualAddress
 * Callees:
 *     CcGetVacbFromFreeList
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbIntoList
 *     CcSetVacbLargeOffset
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     FsRtlIsNtstatusExpected
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmMapViewInSystemCache
 *     RtlRaiseStatus
 */

__int64 *__fastcall CcGetVacbMiss(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbp
  char v5; // r13
  char v6; // di
  int v7; // r14d
  unsigned __int8 CurrentIrql; // bl
  void *ArbitraryUserPointer; // rcx
  volatile __int64 *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  int *v15; // r8
  __int64 *v16; // rax
  __int64 *VacbFromFreeList; // rdi
  __int64 v18; // rdx
  __int64 **v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  _DWORD *v23; // rdx
  NTSTATUS v24; // ebp
  __int64 *v25; // rax
  __int64 *v26; // rbx
  __int64 v27; // r9
  __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // r15
  char v31; // dl
  __int16 v32; // r12
  signed __int64 v33; // rax
  signed __int64 v34; // rdx
  __int64 v35; // rtt
  char v36; // r15
  KIRQL v37; // bl
  __int64 v39; // r10
  int v40; // edx
  int v41; // ecx
  int v42; // r8d
  __int64 v43; // rax
  __int64 v44; // rcx
  KIRQL v45; // bl
  __int64 v46; // rax
  __int16 v47; // r12
  signed __int64 v48; // rax
  signed __int64 v49; // rdx
  __int64 v50; // rtt
  KIRQL v51; // al
  unsigned __int64 v52; // rbx
  __int64 v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // r9
  char BugCheckParameter4; // [rsp+20h] [rbp-68h]
  __int64 v59; // [rsp+30h] [rbp-58h]
  unsigned __int64 v60[10]; // [rsp+38h] [rbp-50h] BYREF
  char v61; // [rsp+90h] [rbp+8h]
  __int64 v62; // [rsp+98h] [rbp+10h] BYREF
  int v63; // [rsp+A0h] [rbp+18h]
  int v64; // [rsp+A8h] [rbp+20h]

  v64 = a4;
  v63 = a3;
  v4 = *(_QWORD *)(a1 + 536);
  v5 = 0;
  v59 = v4;
  v6 = 0;
  LODWORD(a2) = a2 - (a2 & 0x3FFFF);
  v62 = a2;
  v7 = a3;
  while ( 1 )
  {
    v61 = v6;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
    v11 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 9);
    v12 = (__int64)ArbitraryUserPointer + 64;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v13 = (_QWORD *)_InterlockedExchange64(v11, v12);
      if ( v13 )
      {
        KxWaitForLockOwnerShip(v12, v13);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented(v12, v11);
    }
    if ( v6 )
    {
      v5 |= 2u;
      v14 = (__int64 *)(v4 + 1232);
      v15 = (int *)(v4 + 1248);
    }
    else
    {
      v14 = &CcVacbFreeList;
      v15 = &CcNumberOfFreeVacbs;
    }
    v16 = (__int64 *)*v14;
    VacbFromFreeList = 0LL;
    if ( (__int64 *)*v14 != v14 )
    {
      v18 = *v16;
      VacbFromFreeList = v16 - 2;
      ++CcNumberOfMappedVacbs;
      if ( *(__int64 **)(v18 + 8) != v16 )
      {
        goto LABEL_12;
      }
      v19 = (__int64 **)v16[1];
      if ( *v19 != v16 )
      {
        goto LABEL_12;
      }
      *v19 = (__int64 *)v18;
      *(_QWORD *)(v18 + 8) = v19;
      if ( !*v15 )
      {
        KeBugCheckEx(0x34u, 0x394uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      --*v15;
      v20 = VacbFromFreeList[4];
      v21 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)VacbFromFreeList - v20 - 16) >> 3);
      if ( (unsigned int)v21 > *(_DWORD *)(v20 + 8) )
      {
        *(_DWORD *)(v20 + 8) = v21;
      }
      if ( !*VacbFromFreeList )
      {
        v22 = *(unsigned int *)VacbFromFreeList[4];
        v23 = *(_DWORD **)(CcVacbArrays + 8 * v22);
        if ( v23 )
        {
          ++v23[1];
          if ( *v23 != (_DWORD)v22 )
          {
            KeBugCheckEx(0x34u, 0x176uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
        }
      }
      VacbFromFreeList[1] = -1LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 64));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( !VacbFromFreeList )
    {
      do
      {
        if ( !CcInitializationComplete )
        {
          break;
        }
        if ( !CcNumberOfMappedVacbs )
        {
          break;
        }
        v44 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
        if ( !v44 )
        {
          break;
        }
        if ( !(unsigned int)CcUnmapInactiveViewsInternal(v44, 0x40u, 0, 0LL) )
        {
          break;
        }
        v45 = KeAcquireQueuedSpinLock(4uLL);
        VacbFromFreeList = CcGetVacbFromFreeList(v4, v61);
        KeReleaseQueuedSpinLock(4uLL, v45);
      }
      while ( !VacbFromFreeList );
      if ( !VacbFromFreeList )
      {
        if ( v64 == 1 )
        {
          ++CcDbgNumberOfFailedHighPriorityMappingsDueToCcResources;
        }
        v36 = v61;
        v24 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_76;
      }
    }
    v60[0] = *(_QWORD *)(a1 + 32) - v62;
    if ( v60[0] > 0x40000 )
    {
      LODWORD(v60[0]) = 0x40000;
    }
    v24 = MmMapViewInSystemCache(
            *(_QWORD *)(a1 + 176),
            (unsigned __int64 *)VacbFromFreeList,
            (unsigned __int64 *)&v62,
            (__int64)v60,
            BugCheckParameter4);
    if ( v7 )
    {
      ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
    }
    v25 = KeAbPreAcquire(a1 + 104, 0LL, 0LL);
    v26 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 104), (char *)v25, a1 + 104);
    }
    if ( v26 )
    {
      *((_BYTE *)v26 + 10) = 1;
    }
    v27 = *(_QWORD *)(a1 + 32);
    v28 = *(_QWORD *)(a1 + 88);
    v29 = v62;
    if ( v27 <= 0x2000000 )
    {
      v30 = *(_QWORD *)(v28 + 8 * ((unsigned __int64)(unsigned int)v62 >> 18));
      goto LABEL_35;
    }
    v39 = v62;
    v40 = 0;
    v41 = 25;
    do
    {
      v42 = v41;
      v41 += 7;
      ++v40;
    }
    while ( v27 > 1LL << v41 );
    v30 = *(_QWORD *)(v28 + 8 * (v62 >> v42));
    if ( v30 )
    {
      break;
    }
LABEL_36:
    if ( v24 < 0 )
    {
      goto LABEL_56;
    }
    v31 = 1;
    if ( v27 > 0x2000000 )
    {
      v31 = CcSetVacbLargeOffset(a1, v62, (unsigned __int64)VacbFromFreeList, 0LL);
    }
    else if ( (unsigned __int64)VacbFromFreeList < 0xFFFFFFFFFFFFFFFEuLL )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v62 >> 18)) = VacbFromFreeList;
LABEL_42:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 548));
      v29 = v62;
      goto LABEL_43;
    }
    if ( (unsigned __int64)VacbFromFreeList <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      goto LABEL_42;
    }
LABEL_43:
    if ( v31 )
    {
      if ( VacbFromFreeList[1] != -1 )
      {
        KeBugCheckEx(0x34u, 0x7A4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      VacbFromFreeList[1] = a1;
      VacbFromFreeList[2] = v29;
      v32 = _InterlockedIncrement((volatile signed __int32 *)VacbFromFreeList + 4);
      if ( v32 )
      {
        if ( v32 == 1 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 552));
        }
        if ( v62 >= *(_QWORD *)(a1 + 376) )
        {
          *(_QWORD *)(a1 + 376) = v62 + 0x40000;
        }
        _m_prefetchw((const void *)(a1 + 104));
        v33 = *(_QWORD *)(a1 + 104);
        v34 = v33 - 16;
        if ( (v33 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v34 = 0LL;
        }
        if ( (v33 & 2) != 0
          || (v35 = *(_QWORD *)(a1 + 104),
              v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v34, v33)) )
        {
          ExfReleasePushLock((_QWORD *)(a1 + 104));
        }
        KeAbPostRelease(a1 + 104);
        if ( v63 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
        }
        return VacbFromFreeList;
      }
LABEL_80:
      KeBugCheckEx(0x34u, 0xBACuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    v24 = STATUS_INSUFFICIENT_RESOURCES;
    CcUnmapVacb((__int64)VacbFromFreeList, a1, v5);
LABEL_56:
    v7 = v63;
    CcReleaseBcbLockAndVacbLock(v63, a1);
    v36 = v61;
    if ( v61 )
    {
      ++CcDbgNumberOfFailedHighPriorityMappingsDueToMmResources;
    }
    else
    {
      *VacbFromFreeList = 0LL;
    }
    v37 = KeAcquireQueuedSpinLock(4uLL);
    CcSetVacbInFreeList(v59, VacbFromFreeList, v61);
    KeReleaseQueuedSpinLock(4uLL, v37);
    if ( !FsRtlIsNtstatusExpected(v24) )
    {
      v24 = STATUS_UNEXPECTED_MM_MAP_ERROR;
    }
LABEL_76:
    if ( v36 || v64 != 1 )
    {
      RtlRaiseStatus(v24);
    }
    v4 = v59;
    v6 = 1;
  }
  do
  {
    if ( !v40 )
    {
      break;
    }
    v43 = 1LL << v42;
    v42 -= 7;
    v39 &= v43 - 1;
    --v40;
    v30 = *(_QWORD *)(v30 + 8 * (v39 >> v42));
  }
  while ( v30 );
LABEL_35:
  if ( !v30 )
  {
    goto LABEL_36;
  }
  if ( v24 < 0 )
  {
    goto LABEL_56;
  }
  v46 = *(_QWORD *)(v30 + 8);
  v47 = _InterlockedIncrement((volatile signed __int32 *)(v30 + 16));
  if ( !v47 )
  {
    goto LABEL_80;
  }
  if ( v47 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v46 + 552));
  }
  _m_prefetchw((const void *)(a1 + 104));
  v48 = *(_QWORD *)(a1 + 104);
  v49 = v48 - 16;
  if ( (v48 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v49 = 0LL;
  }
  if ( (v48 & 2) != 0
    || (v50 = *(_QWORD *)(a1 + 104),
        v50 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v49, v48)) )
  {
    ExfReleasePushLock((_QWORD *)(a1 + 104));
  }
  KeAbPostRelease(a1 + 104);
  if ( v63 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
  }
  CcUnmapVacb((__int64)VacbFromFreeList, a1, v5);
  v51 = KeAcquireQueuedSpinLock(4uLL);
  --CcNumberOfMappedVacbs;
  v52 = v51;
  if ( v61 )
  {
    CcSetVacbIntoList((__int64)VacbFromFreeList, (__int64 *)(v59 + 1232));
    VacbFromFreeList[1] = 0LL;
    ++*(_DWORD *)(v57 + 1248);
  }
  else
  {
    v53 = CcVacbFreeList;
    v54 = VacbFromFreeList + 2;
    if ( *(__int64 **)(CcVacbFreeList + 8) != &CcVacbFreeList )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v54 = CcVacbFreeList;
    VacbFromFreeList[3] = (__int64)&CcVacbFreeList;
    *(_QWORD *)(v53 + 8) = v54;
    CcVacbFreeList = (__int64)(VacbFromFreeList + 2);
    v55 = VacbFromFreeList[4];
    VacbFromFreeList[1] = 0LL;
    v56 = *(_DWORD *)(v55 + 4);
    if ( !v56 )
    {
      KeBugCheckEx(0x34u, 0x1A5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(v55 + 4) = v56 - 1;
    ++CcNumberOfFreeVacbs;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 64));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v52);
  }
  __writecr8(v52);
  return (__int64 *)v30;
}
