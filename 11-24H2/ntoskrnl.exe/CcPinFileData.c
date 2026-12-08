/*
 * XREFs of CcPinFileData
 * Callers:
 *     CcMapData
 *     CcMapDataCommon
 *     CcPinMappedData
 *     CcPinRead
 *     CcPreparePinWrite
 *     CcZeroDataInCache
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcAdjustVacbLevelLockCount
 *     CcAllocateInitializeBcb
 *     CcAllocateVacbLevels
 *     CcDereferenceFileOffset
 *     CcFreeUnusedVacbLevels
 *     CcGetBcbListHeadLargeOffset
 *     CcGetVirtualAddress
 *     CcMapAndRead
 *     CcReleaseBcbLockAndVacbLock
 *     CcUnpinFileDataEx
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedStarveExclusive
 *     ExAllocatePoolWithTag
 *     ExDisableResourceBoostLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExInitializeResourceLite2
 *     ExpAcquireSharedStarveExclusive
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmCheckCachedPageStates
 *     RtlRaiseStatus
 *     SetVacb
 */

__int64 __fastcall CcPinFileData(
        PFILE_OBJECT a1,
        __int64 *a2,
        unsigned int a3,
        char a4,
        char a5,
        int a6,
        __int64 *a7,
        __int64 *a8,
        _QWORD *a9)
{
  __int64 *v10; // r13
  char *SharedCacheMap; // rsi
  __int64 v12; // rdi
  __int64 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rdx
  __int64 *v16; // r15
  __int64 CurrentIrql; // r8
  _KLOCK_ENTRY *v18; // rdi
  int v19; // r13d
  int v20; // r12d
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  signed __int32 v23; // ett
  __int64 v24; // r8
  unsigned __int64 v25; // r15
  __int64 v26; // rbx
  char v27; // r12
  __int64 v28; // rdi
  __int64 v29; // rcx
  _QWORD *BcbListHeadLargeOffset; // rdi
  __int64 v31; // rdi
  __int16 v32; // ax
  unsigned int v33; // edx
  unsigned int v34; // eax
  char v35; // bl
  __int64 *v36; // r12
  _ERESOURCE *v37; // r8
  __int16 v38; // cx
  __int64 v39; // rbx
  __int16 v40; // cx
  struct _KTHREAD *v41; // rdi
  NTSTATUS v42; // r8d
  unsigned __int64 v43; // rdx
  __int64 v44; // rbx
  unsigned int v45; // r15d
  unsigned int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rbx
  int v52; // edx
  int v53; // r12d
  unsigned int v54; // r8d
  __int16 v55; // r9
  int v56; // ebx
  char v57; // al
  unsigned int v58; // r12d
  _WORD *PoolWithTag; // rax
  ULONG_PTR v60; // rbx
  __int64 v61; // rax
  __int64 *v62; // rax
  __int64 *v63; // r15
  __int64 *v64; // rax
  __int64 v65; // rdi
  __int64 **v66; // rdx
  _ERESOURCE *v67; // rcx
  _QWORD *v68; // rax
  signed __int64 v69; // rax
  signed __int64 v70; // rdx
  __int64 v71; // rtt
  __int64 *v72; // r8
  __int16 v73; // cx
  char v74; // al
  int v75; // r8d
  __int64 v76; // rdi
  __int16 v77; // cx
  struct _KTHREAD *v78; // r15
  int v79; // r9d
  NTSTATUS v80; // edx
  unsigned __int64 v81; // rbx
  unsigned __int64 v82; // rdi
  unsigned int v83; // r12d
  unsigned int v84; // eax
  int v85; // r13d
  __int64 v86; // rbx
  _KEVENT *v87; // rcx
  unsigned __int8 v88; // dl
  struct _KTHREAD *CurrentThread; // r10
  unsigned __int8 v90; // dl
  struct _KTHREAD *v91; // r9
  __int64 v92; // rbx
  _KEVENT *v93; // rcx
  __int64 v94; // rbx
  __int64 v96; // rbx
  unsigned __int8 v97; // [rsp+30h] [rbp-F8h]
  int v98; // [rsp+34h] [rbp-F4h]
  char v99[8]; // [rsp+38h] [rbp-F0h] BYREF
  _QWORD *v100; // [rsp+40h] [rbp-E8h]
  int v101; // [rsp+48h] [rbp-E0h]
  __int64 v102; // [rsp+50h] [rbp-D8h] BYREF
  int v103; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v104; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v105; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v106; // [rsp+70h] [rbp-B8h]
  int v107; // [rsp+78h] [rbp-B0h]
  int v108; // [rsp+7Ch] [rbp-ACh]
  int v109; // [rsp+80h] [rbp-A8h]
  __int64 v110; // [rsp+88h] [rbp-A0h]
  NTSTATUS v111; // [rsp+90h] [rbp-98h]
  int v112; // [rsp+94h] [rbp-94h]
  NTSTATUS v113; // [rsp+98h] [rbp-90h]
  __int64 v114; // [rsp+A0h] [rbp-88h]
  ULONG_PTR v115; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v116; // [rsp+B0h] [rbp-78h]
  char *v117; // [rsp+B8h] [rbp-70h]
  __int128 v118; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v119; // [rsp+D0h] [rbp-58h]
  __int64 v120; // [rsp+D8h] [rbp-50h]
  int v121; // [rsp+E0h] [rbp-48h]
  int v122; // [rsp+E4h] [rbp-44h]
  __int64 v123; // [rsp+130h] [rbp+8h] BYREF
  __int64 *v124; // [rsp+138h] [rbp+10h]
  unsigned int v125; // [rsp+140h] [rbp+18h]
  char v126; // [rsp+148h] [rbp+20h]

  v126 = a4;
  v125 = a3;
  v124 = a2;
  LODWORD(v10) = a6;
  v100 = 0LL;
  v101 = 0;
  v103 = 0;
  v102 = 0LL;
  SharedCacheMap = (char *)a1->SectionObjectPointer->SharedCacheMap;
  v117 = SharedCacheMap;
  v12 = a3;
  v106 = a3;
  if ( a3 + *a2 > *((_QWORD *)SharedCacheMap + 4) )
  {
    KeBugCheckEx(0x34u, 0x145uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  *a7 = 0LL;
  v13 = a8;
  *a8 = 0LL;
  if ( ((unsigned __int8)v10 & 4) != 0 )
  {
    v103 = 0x40000 - (*(_DWORD *)a2 & 0x3FFFF);
    v96 = *a2;
    if ( *((__int64 *)SharedCacheMap + 4) > 0x2000000 )
    {
      v120 = 0LL;
      *((_QWORD *)&v118 + 1) = &v118;
      *(_QWORD *)&v118 = &v118;
      v119 = 0LL;
      if ( !CcAllocateVacbLevels(
              CcMaxVacbLevelsSeen - 1,
              (*((_DWORD *)SharedCacheMap + 38) & 0x200) != 0,
              (__int64)&v118) )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      CcAcquireBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
      SetVacb((__int64)SharedCacheMap, v96, 0xFFFFFFFFFFFFFFFFuLL, &v118);
      CcReleaseBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
      CcFreeUnusedVacbLevels((__int64)&v118);
    }
  }
  else
  {
    *v13 = CcGetVirtualAddress((__int64)SharedCacheMap, *a2, &v102, &v103, ((unsigned int)v10 >> 6) & 1, 0);
  }
  v14 = (volatile signed __int32 *)(SharedCacheMap + 288);
  v16 = KeAbPreAcquire((__int64)(SharedCacheMap + 288), 0LL);
  CurrentIrql = KeGetCurrentIrql();
  v123 = CurrentIrql;
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    LOBYTE(CurrentIrql) = v123;
  }
  if ( !_interlockedbittestandreset(v14, 0) )
  {
    v18 = (_KLOCK_ENTRY *)v16;
    ++*((_DWORD *)SharedCacheMap + 76);
    v19 = 1;
    v20 = 4;
LABEL_8:
    v21 = *v14;
    do
    {
      while ( (v21 & 1) == 0 )
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(v14, v20 + v21, v21);
        if ( v22 == v21 )
        {
          if ( v18 )
          {
            KeAbPreWait((char *)v18, v15);
          }
          KeWaitForSingleObject(SharedCacheMap + 312, WrFastMutex, 0, 0, 0LL);
          _m_prefetchw((const void *)v14);
          v19 = 3;
          v20 = 2;
          if ( v18 )
          {
            v18 = (_KLOCK_ENTRY *)KeAbPreAcquire((__int64)(SharedCacheMap + 288), v18);
          }
          goto LABEL_8;
        }
      }
      v23 = v21;
      v21 = _InterlockedCompareExchange(v14, v19 ^ v21, v21);
    }
    while ( v23 != v21 );
    v12 = v106;
    LOBYTE(CurrentIrql) = v123;
    LOBYTE(v10) = a6;
  }
  if ( v16 )
  {
    *((_BYTE *)v16 + 10) = 1;
  }
  *((_QWORD *)SharedCacheMap + 37) = KeGetCurrentThread();
  *((_DWORD *)SharedCacheMap + 84) = (unsigned __int8)CurrentIrql;
  v98 = 1;
  v105 = 0LL;
  v104 = 0LL;
  v24 = *a2;
  v25 = HIDWORD(*a2);
  v26 = *a2 + v12;
  v110 = v26;
  v114 = 0LL;
  v27 = 0;
  v28 = v24 + 0x80000;
  v29 = *((_QWORD *)SharedCacheMap + 4);
  if ( v29 <= 0x200000 || (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
  {
    goto LABEL_20;
  }
  if ( v29 > 0x2000000 )
  {
    BcbListHeadLargeOffset = (_QWORD *)CcGetBcbListHeadLargeOffset((__int64)SharedCacheMap, v28, 1);
    goto LABEL_21;
  }
  if ( v24 >= (((int)((((int)v29 >> 18) + 1) & 0xFFFFFFFE) / 2) << 19) - 0x80000 )
  {
LABEL_20:
    BcbListHeadLargeOffset = SharedCacheMap + 16;
    goto LABEL_21;
  }
  BcbListHeadLargeOffset = (_QWORD *)(*((_QWORD *)SharedCacheMap + 11)
                                    + 8 * ((unsigned __int64)(unsigned int)v29 >> 18)
                                    + 16 * (v28 >> 19));
LABEL_21:
  v31 = *BcbListHeadLargeOffset - 16LL;
  v114 = v31;
  if ( (_DWORD)v25 )
  {
LABEL_58:
    while ( *(_WORD *)v31 == 765 && *a2 < *(_QWORD *)(v31 + 32) )
    {
      v49 = *(_QWORD *)(v31 + 8);
      if ( *a2 >= v49 )
      {
LABEL_31:
        v27 = 1;
        break;
      }
      if ( v26 >= v49 )
      {
        v26 = *(_QWORD *)(v31 + 8);
        v110 = v26;
      }
      v31 = *(_QWORD *)(v31 + 16) - 16LL;
      v114 = v31;
    }
  }
  else if ( *(_WORD *)v31 == 765 )
  {
    if ( *(_DWORD *)(v31 + 36) )
    {
      goto LABEL_58;
    }
    v32 = 765;
    v33 = v110;
    while ( v32 == 765 && *(_DWORD *)a2 < *(_DWORD *)(v31 + 32) )
    {
      v34 = *(_DWORD *)(v31 + 8);
      if ( *(_DWORD *)a2 >= v34 )
      {
        goto LABEL_31;
      }
      if ( v33 >= v34 )
      {
        v33 = *(_DWORD *)(v31 + 8);
        LODWORD(v110) = v33;
        v26 = v110;
      }
      v31 = *(_QWORD *)(v31 + 16) - 16LL;
      v114 = v31;
      v32 = *(_WORD *)v31;
    }
  }
  v100 = (_QWORD *)v31;
  if ( v27 )
  {
    v35 = v126;
    if ( (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
    {
      v35 = 1;
    }
    v126 = v35;
    if ( !*(_QWORD *)(v31 + 184) )
    {
      v36 = a8;
      *a8 -= (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v31 + 8));
      v105 = *(_QWORD *)(v31 + 8);
      v104 = *(unsigned int *)(v31 + 4);
      if ( ((unsigned __int8)v10 & 1) != 0 )
      {
        ++*(_DWORD *)(v31 + 64);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
        v98 = 0;
        if ( v35 )
        {
          goto LABEL_42;
        }
        v37 = (_ERESOURCE *)(v31 + 72);
        if ( ((unsigned __int8)v10 & 2) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v31 + 72), 1u);
        }
        else
        {
          v38 = *(_WORD *)(v31 + 98);
          if ( (v38 & 0x41) == 1 )
          {
            KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v37, 0LL, 0LL);
          }
          if ( (v38 & 1) == 0 )
          {
            goto LABEL_41;
          }
          v88 = KeGetCurrentIrql();
          CurrentThread = KeGetCurrentThread();
          if ( v88 > 1u )
          {
            KeBugCheckEx(0x1C6u, 0LL, v88, 1uLL, 0LL);
          }
          if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
          {
LABEL_180:
            KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
          }
          if ( !v88 && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
          {
LABEL_184:
            KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
          }
          v31 = (__int64)v100;
          if ( (v38 & 1) == 0 )
          {
LABEL_41:
            ExpAcquireSharedStarveExclusive(v37, 1);
            goto LABEL_42;
          }
          ExpFastResourceLegacyAcquireSharedStarveExclusive((__int64 *)v37, 1);
        }
LABEL_42:
        if ( ((unsigned __int8)v10 & 4) == 0 )
        {
          v39 = *v36;
          v40 = *v36;
          v41 = KeGetCurrentThread();
          v112 = 0;
          v122 = 0;
          v42 = 0;
          v113 = 0;
          v99[0] = 1;
          v43 = ((v40 & 0xFFF) + (unsigned __int64)(unsigned int)v104 + 4095) >> 12;
          v109 = v43;
          v44 = v39 & 0xFFFFFFFFFFFFF000uLL;
          v106 = v44;
          v45 = BYTE4(v41[1].Queue) + 2 * LODWORD(v41[1].WaitListEntry.Flink);
          while ( (_DWORD)v43 )
          {
            BYTE4(v41[1].Queue) = 1;
            v46 = v43 - 1;
            if ( (unsigned int)(v43 - 1) > LODWORD(v41[1].WaitListEntry.Flink) )
            {
              if ( v46 <= 0xF )
              {
                LODWORD(v41[1].WaitListEntry.Flink) = v46;
              }
              else
              {
                LODWORD(v41[1].WaitListEntry.Flink) = 15;
              }
            }
            v112 = 0;
            v47 = (unsigned int)((_DWORD)v43 << 12);
            v48 = (unsigned int)v47;
            v42 = MmCheckCachedPageStates(v44, v47, 0, v99);
            v113 = v42;
            if ( v42 < 0 )
            {
              break;
            }
            v44 += v48;
            v106 = v44;
            LODWORD(v43) = 0;
            v109 = 0;
          }
          BYTE4(v41[1].Queue) = v45 & 1;
          LODWORD(v41[1].WaitListEntry.Flink) = v45 >> 1;
          if ( v42 < 0 )
          {
            RtlRaiseStatus(v42);
          }
          ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
          v31 = (__int64)v100;
          v36 = a8;
          if ( !v100[23] )
          {
            v100[23] = *a8;
            *(_QWORD *)(v31 + 56) = v102;
            v102 = 0LL;
          }
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
          *v36 = *(_QWORD *)(v31 + 184) + (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v31 + 8));
        }
        goto LABEL_57;
      }
      if ( !v126 && !ExAcquireSharedStarveExclusive((PERESOURCE)(v31 + 72), 0) )
      {
        v31 = 0LL;
        v100 = 0LL;
        v97 = 0;
        goto LABEL_50;
      }
      ++*(_DWORD *)(v31 + 64);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      v98 = 0;
      if ( !(unsigned __int8)CcMapAndRead(*(_DWORD *)(v31 + 4), 0, 0, *v36) )
      {
        v97 = 0;
        goto LABEL_50;
      }
      ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      if ( !*(_QWORD *)(v31 + 184) )
      {
        *(_QWORD *)(v31 + 184) = *v36;
        *(_QWORD *)(v31 + 56) = v102;
        v102 = 0LL;
      }
      goto LABEL_103;
    }
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      ++*(_DWORD *)(v31 + 64);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      v98 = 0;
      if ( !v126 )
      {
        v67 = (_ERESOURCE *)(v31 + 72);
        if ( ((unsigned __int8)v10 & 2) != 0 )
        {
          ExAcquireResourceExclusiveLite(v67, 1u);
        }
        else
        {
          ExAcquireSharedStarveExclusive(v67, 1u);
        }
      }
      goto LABEL_84;
    }
    if ( v126 || ExAcquireSharedStarveExclusive((PERESOURCE)(v31 + 72), 0) )
    {
      ++*(_DWORD *)(v31 + 64);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      v98 = 0;
LABEL_84:
      v36 = a8;
      *a8 = *(_QWORD *)(v31 + 184) + (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v31 + 8));
LABEL_57:
      v97 = 1;
      goto LABEL_50;
    }
    goto LABEL_49;
  }
  if ( ((unsigned __int8)v10 & 8) != 0 )
  {
LABEL_49:
    v31 = 0LL;
    v100 = 0LL;
    v97 = 0;
    v36 = a8;
    goto LABEL_50;
  }
  v50 = *a2;
  v105 = v50;
  v51 = v26 - v50;
  HIDWORD(v104) = HIDWORD(v51);
  v52 = v50 & 0xFFF;
  v53 = v51 + v52;
  LODWORD(v104) = v51 + v52;
  v54 = v52 + v103;
  v103 += v52;
  if ( (v126 || (*((_DWORD *)SharedCacheMap + 38) & 4) != 0) && (v55 = v50, !a5) )
  {
    v56 = v101;
  }
  else
  {
    v56 = 2;
    v101 = 2;
    if ( (v50 & 0xFFF) == 0 )
    {
      if ( v125 >= 0x1000 )
      {
        v56 = 3;
      }
      v101 = v56;
    }
    v55 = v50;
    if ( (v53 & 0xFFF) == 0 )
    {
      v56 |= 4u;
      v101 = v56;
    }
  }
  v57 = v126;
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
  {
    v57 = 1;
  }
  v126 = v57;
  v58 = (v53 + 4095) & 0xFFFFF000;
  LODWORD(v104) = v58;
  *a8 -= v55 & 0xFFF;
  LODWORD(v105) = v105 & 0xFFFFF000;
  if ( v58 > v54 )
  {
    v58 = v54;
  }
  LODWORD(v104) = v58;
  if ( ((unsigned __int8)v10 & 1) == 0 )
  {
    v68 = CcAllocateInitializeBcb((__int64)SharedCacheMap, v31, &v105, &v104);
    v31 = (__int64)v68;
    v100 = v68;
    if ( !v68 )
    {
      v97 = 0;
      v36 = a8;
      goto LABEL_50;
    }
    if ( !v126 && !ExAcquireSharedStarveExclusive((PERESOURCE)(v68 + 9), 0) )
    {
      KeBugCheckEx(0x34u, 0x2027AuLL, v31, 0LL, 0LL);
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    v98 = 0;
    if ( !(unsigned __int8)CcMapAndRead(v58, v56, 0, *a8) )
    {
      v97 = 0;
      v36 = a8;
      goto LABEL_50;
    }
    ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    v36 = a8;
    if ( !*(_QWORD *)(v31 + 184) )
    {
      *(_QWORD *)(v31 + 184) = *a8;
      *(_QWORD *)(v31 + 56) = v102;
      v102 = 0LL;
    }
LABEL_103:
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    *v36 = *(_QWORD *)(v31 + 184) + (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v31 + 8));
    goto LABEL_57;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0xC0uLL, 'cBcC');
  v60 = (ULONG_PTR)PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 765;
    v61 = v105;
    *(_QWORD *)(v60 + 8) = v105;
    *(_DWORD *)(v60 + 4) = v58;
    *(_QWORD *)(v60 + 32) = v61 + v104;
    *(_QWORD *)(v60 + 176) = SharedCacheMap;
    ++*(_DWORD *)(v60 + 64);
    ExInitializeResourceLite2((_ERESOURCE *)(v60 + 72), -1);
    v62 = KeAbPreAcquire((__int64)(SharedCacheMap + 104), 0LL);
    v63 = v62;
    if ( _interlockedbittestandset64((volatile signed __int32 *)SharedCacheMap + 26, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)SharedCacheMap + 13,
        (char *)v62,
        (__int64)(SharedCacheMap + 104));
    }
    if ( v63 )
    {
      *((_BYTE *)v63 + 10) = 1;
    }
    v64 = (__int64 *)(v60 + 16);
    v65 = v31 + 16;
    v66 = *(__int64 ***)(v65 + 8);
    if ( *v66 != (__int64 *)v65 )
    {
      __fastfail(3u);
    }
    *v64 = v65;
    *(_QWORD *)(v60 + 24) = v66;
    *v66 = v64;
    *(_QWORD *)(v65 + 8) = v64;
    if ( *((__int64 *)SharedCacheMap + 4) > 0x2000000 && (*((_DWORD *)SharedCacheMap + 38) & 0x200) != 0 )
    {
      CcAdjustVacbLevelLockCount((__int64)SharedCacheMap, v105, 1);
    }
    _m_prefetchw(SharedCacheMap + 104);
    v69 = *((_QWORD *)SharedCacheMap + 13);
    v70 = v69 - 16;
    if ( (v69 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v70 = 0LL;
    }
    if ( (v69 & 2) != 0
      || (v71 = *((_QWORD *)SharedCacheMap + 13),
          v71 != _InterlockedCompareExchange64((volatile signed __int64 *)SharedCacheMap + 13, v70, v69)) )
    {
      ExfReleasePushLock((_QWORD *)SharedCacheMap + 13);
    }
    KeAbPostRelease((ULONG_PTR)(SharedCacheMap + 104));
    if ( (*((_DWORD *)SharedCacheMap + 38) & 2) != 0 )
    {
      ExDisableResourceBoostLite((PERESOURCE)(v60 + 72));
    }
  }
  else
  {
    v60 = 0LL;
  }
  v115 = v60;
  v31 = v60;
  v100 = (_QWORD *)v60;
  if ( !v60 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( !v126 )
  {
    v72 = (__int64 *)(v60 + 72);
    if ( ((unsigned __int8)v10 & 2) != 0 )
    {
      if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v60 + 72), 0) )
      {
        KeBugCheckEx(0x34u, 0x20213uLL, v60, 0LL, 0LL);
      }
    }
    else
    {
      v73 = *(_WORD *)(v60 + 98);
      if ( (v73 & 0x41) == 1 )
      {
        KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v72, 0LL, 0LL);
      }
      if ( (v73 & 1) == 0 )
      {
        goto LABEL_123;
      }
      v90 = KeGetCurrentIrql();
      v91 = KeGetCurrentThread();
      if ( v90 > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, v90, 2uLL, 0LL);
      }
      if ( v90 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
      {
        KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
      }
      if ( (v91->ApcState.InProgressFlags & 2) != 0 )
      {
        goto LABEL_180;
      }
      if ( !v90 && (v91->MiscFlags & 0x400) == 0 && !v91->WaitBlock[3].SpareLong )
      {
        goto LABEL_184;
      }
      v31 = (__int64)v100;
      v60 = v115;
      if ( (v73 & 1) != 0 )
      {
        v74 = ExpFastResourceLegacyAcquireSharedStarveExclusive(v72, 0);
      }
      else
      {
LABEL_123:
        v74 = ExpAcquireSharedStarveExclusive((PERESOURCE)v72, 0);
      }
      LOBYTE(v125) = v74;
      if ( !v74 )
      {
        KeBugCheckEx(0x34u, 0x2021AuLL, v60, 0LL, 0LL);
      }
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
  v75 = 0;
  v98 = 0;
  if ( ((unsigned __int8)v10 & 4) == 0 )
  {
    v76 = *a8;
    v77 = *a8;
    v78 = KeGetCurrentThread();
    v79 = 1;
    v107 = 0;
    v121 = 0;
    v80 = 0;
    v111 = 0;
    LOBYTE(v123) = 1;
    v81 = ((v77 & 0xFFF) + (unsigned __int64)(unsigned int)v104 + 4095) >> 12;
    v108 = v81;
    v82 = v76 & 0xFFFFFFFFFFFFF000uLL;
    v116 = v82;
    v83 = BYTE4(v78[1].Queue) + 2 * LODWORD(v78[1].WaitListEntry.Flink);
    while ( (_DWORD)v81 )
    {
      BYTE4(v78[1].Queue) = 1;
      v84 = v81 - 1;
      if ( (unsigned int)(v81 - 1) > LODWORD(v78[1].WaitListEntry.Flink) )
      {
        if ( v84 <= 0xF )
        {
          LODWORD(v78[1].WaitListEntry.Flink) = v84;
        }
        else
        {
          LODWORD(v78[1].WaitListEntry.Flink) = 15;
        }
      }
      v107 = 0;
      if ( (v79 & v101) != 0 )
      {
        v75 = 1;
      }
      v107 = v75;
      if ( v101 )
      {
        v85 = v81 - 1;
        if ( v79 != 2 )
        {
          v85 = 1;
        }
      }
      else
      {
        v85 = v81;
      }
      v106 = (unsigned int)(v85 << 12);
      v80 = MmCheckCachedPageStates(v82, v106, v75, (char *)&v123);
      v111 = v80;
      if ( v80 < 0 )
      {
        break;
      }
      v82 += v106;
      v116 = v82;
      LODWORD(v81) = v81 - v85;
      v108 = v81;
      v79 = 2;
      if ( (_DWORD)v81 == 1 )
      {
        v79 = 4;
      }
      v75 = 0;
    }
    BYTE4(v78[1].Queue) = v83 & 1;
    LODWORD(v78[1].WaitListEntry.Flink) = v83 >> 1;
    if ( v80 < 0 )
    {
      RtlRaiseStatus(v80);
    }
    ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    v31 = (__int64)v100;
    v10 = a8;
    if ( !v100[23] )
    {
      v100[23] = *a8;
      *(_QWORD *)(v31 + 56) = v102;
      v102 = 0LL;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    *v10 = *(_QWORD *)(v31 + 184) + (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v31 + 8));
    LOBYTE(v10) = a6;
  }
  v36 = a8;
  v97 = 1;
LABEL_50:
  if ( ((unsigned __int8)v10 & 6) == 6 && v31 && *(_QWORD *)(v31 + 184) )
  {
    v86 = *(_QWORD *)(*(_QWORD *)(v31 + 56) + 8LL);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 56) + 16LL)) )
    {
      v87 = *(_KEVENT **)(v86 + 192);
      if ( v87 )
      {
        KeSetEvent(v87, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v86 + 552));
    }
    *(_QWORD *)(v31 + 184) = 0LL;
    *(_QWORD *)(v31 + 56) = 0LL;
    v31 = (__int64)v100;
  }
  if ( v98 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
  }
  if ( v102 )
  {
    v92 = *(_QWORD *)(v102 + 8);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v102 + 16)) )
    {
      v93 = *(_KEVENT **)(v92 + 192);
      if ( v93 )
      {
        KeSetEvent(v93, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v92 + 552));
    }
    v31 = (__int64)v100;
  }
  if ( ((unsigned __int8)v10 & 4) != 0 )
  {
    v94 = *a2;
    if ( *((__int64 *)SharedCacheMap + 4) > 0x2000000 )
    {
      CcAcquireBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
      SetVacb((__int64)SharedCacheMap, v94, 0xFFFFFFFFFFFFFFFEuLL, 0LL);
      CcReleaseBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
    }
  }
  if ( v97 )
  {
    *a7 = v31;
    *a9 = *(_QWORD *)(v31 + 32);
  }
  else
  {
    *v36 = 0LL;
    if ( v31 )
    {
      CcUnpinFileDataEx((char *)v31, v126, 0);
    }
  }
  return v97;
}
