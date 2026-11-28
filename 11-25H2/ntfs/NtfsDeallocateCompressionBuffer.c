/*
 * XREFs of NtfsDeallocateCompressionBuffer @ 0x140014C70
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsFinishBuffers @ 0x14022E510 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     AreRangeLocksOverlapping @ 0x140014560 (AreRangeLocksOverlapping.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibPrivateSearchArrayForRange @ 0x14002D6A0 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x14002DABC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1400320F4 (FsLibPrivateInsertRangeLockExclusive.c)
 */

void __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // rbx
  __int64 v7; // r14
  signed int v8; // edi
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  KSPIN_LOCK **v15; // rsi
  __int64 v16; // rbp
  unsigned __int64 v17; // r14
  bool v18; // sf
  unsigned int v19; // r8d
  __int64 v20; // rbp
  KSPIN_LOCK **v21; // rax
  KSPIN_LOCK *v22; // r14
  __int64 v23; // r13
  __int64 v24; // r13
  __int64 v25; // r9
  _QWORD *v26; // rdx
  _QWORD *v27; // r10
  unsigned __int64 i; // r8
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  KSPIN_LOCK v33; // rsi
  KSPIN_LOCK *v34; // r15
  __int64 *v35; // r12
  __int64 v36; // rax
  unsigned __int8 v37; // r9
  KSPIN_LOCK v38; // rcx
  __int64 v40; // r15
  void *v41; // r12
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rbp
  KSPIN_LOCK **v45; // rax
  KSPIN_LOCK *v46; // r14
  __int64 v47; // r12
  __int64 v48; // r12
  _QWORD *v49; // rdx
  _QWORD *v50; // r9
  unsigned __int64 j; // r8
  __int64 v52; // rax
  char v53; // cl
  __int64 v54; // rax
  __int64 v55; // rax
  KSPIN_LOCK v56; // rsi
  KSPIN_LOCK *v57; // r15
  __int64 *v58; // r13
  __int64 v59; // rax
  unsigned __int8 v60; // r9
  KSPIN_LOCK v61; // rcx
  __int64 v63; // rax
  __int64 v64; // r8
  int inserted; // eax
  __int64 v66; // r8
  int v67; // eax
  __int64 v68; // [rsp+20h] [rbp-88h] BYREF
  __int64 v69; // [rsp+28h] [rbp-80h]
  __int64 v70; // [rsp+30h] [rbp-78h] BYREF
  __int64 v71; // [rsp+38h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+58h] [rbp-50h] BYREF

  v5 = a3;
  if ( a1 )
    v7 = *(_QWORD *)(a1 + 96);
  else
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 384LL;
  v8 = 0;
  if ( !*(_QWORD *)(a3 + 48) )
  {
    v9 = *(void **)(a3 + 32);
    if ( !v9 )
      goto LABEL_5;
    if ( v9 != (void *)qword_140099C38 && v9 != (void *)qword_140099C50 && v9 != (void *)qword_140099C80 )
    {
      v43 = *(_QWORD *)(v7 + 5512);
      if ( v9 == *(void **)(v43 + 128) )
        _InterlockedExchange64((volatile __int64 *)(v43 + 8), 0LL);
      else
        ExFreePoolWithTag(v9, 0);
      goto LABEL_5;
    }
    if ( --dword_140099BF8 )
      goto LABEL_5;
LABEL_112:
    _InterlockedExchange64(&qword_140099B80, 0LL);
    goto LABEL_5;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(a3 + 40);
  v40 = *(_QWORD *)(a2 + 8);
  v41 = *(void **)(a3 + 32);
  if ( v40 )
  {
    if ( v40 != qword_140099C40 && v40 != qword_140099C58 && v40 != qword_140099C70 && v40 != qword_140099C88 )
    {
      v63 = *(_QWORD *)(v7 + 5512);
      if ( v40 != *(_QWORD *)(v63 + 136) || v63 == -128 )
      {
        if ( (*(_BYTE *)(v40 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(v40 + 24), *(PMDL *)(a2 + 8));
        IoFreeMdl((PMDL)v40);
      }
    }
  }
  if ( v41 )
  {
    if ( v41 == (void *)qword_140099C38 || v41 == (void *)qword_140099C50 || v41 == (void *)qword_140099C80 )
    {
      if ( --dword_140099BF8 )
        goto LABEL_5;
      goto LABEL_112;
    }
    v42 = *(_QWORD *)(v7 + 5512);
    if ( v41 == *(void **)(v42 + 128) )
      _InterlockedExchange64((volatile __int64 *)(v42 + 8), 0LL);
    else
      ExFreePoolWithTag(v41, 0);
  }
LABEL_5:
  v10 = *(_QWORD *)(v5 + 48);
  if ( v10 )
  {
    *(_QWORD *)(a2 + 8) = v10;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(v5 + 56);
  }
  v11 = *(_QWORD *)(v5 + 96);
  v12 = (_QWORD *)(v5 + 96);
  if ( v11 )
  {
    if ( v11 == qword_140099C38 || v11 == qword_140099C50 || v11 == qword_140099C80 )
    {
      if ( --dword_140099BF8 )
        goto LABEL_14;
      _InterlockedExchange64(&qword_140099B80, 0LL);
    }
    else
    {
      v13 = *(_QWORD *)(v7 + 5512);
      if ( v11 == *(_QWORD *)(v13 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v13 + 8), 0LL);
        goto LABEL_14;
      }
      ExFreePoolWithTag(*(PVOID *)(v5 + 96), 0);
    }
    v12 = (_QWORD *)(v5 + 96);
  }
LABEL_14:
  *(_QWORD *)(v5 + 48) = 0LL;
  *(_QWORD *)(v5 + 56) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *v12 = 0LL;
  *(_DWORD *)(v5 + 40) = 0;
  if ( !a4 )
  {
    if ( *(_DWORD *)(v5 + 88) != 8 )
      ExFreePoolWithTag(*(PVOID *)(v5 + 80), 0);
    v14 = *(_DWORD *)(v5 + 112);
    if ( (v14 & 3) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 112) & 3) == 3 )
      {
        v15 = *(KSPIN_LOCK ***)(v5 + 120);
        v16 = *(_QWORD *)(v5 + 136);
        v17 = *(_QWORD *)(v5 + 128);
        if ( *v15 )
        {
          if ( v17 + v16 - 1 < v17 && v16 )
          {
            v8 = -1073741407;
          }
          else if ( (unsigned int)FsLibUnlockRangeShared(
                                    *(KSPIN_LOCK ***)(v5 + 120),
                                    *(_QWORD *)(v5 + 128),
                                    *(_QWORD *)(v5 + 136)) )
          {
            v8 = FsLibUnlockRangeExclusive(v15, v17, v16);
          }
        }
        else
        {
          v8 = -1073741698;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v18 = v8 < 0;
        if ( !v8 )
          goto LABEL_34;
        if ( v8 == 294
          || (unsigned int)(v8 - 298) <= 1
          || (unsigned int)v8 >= 0xFFFFFFED
          || v8 == -1073741608
          || v8 == -1073741802
          || v8 == -1073741807
          || (unsigned int)(v8 + 2147483643) <= 1
          || v8 == 259 )
        {
          goto LABEL_33;
        }
        v19 = 1903386;
        goto LABEL_32;
      }
      if ( (v14 & 1) != 0 )
      {
        v20 = *(_QWORD *)(v5 + 128);
        v21 = *(KSPIN_LOCK ***)(v5 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v69 = 0LL;
        v22 = *v21;
        if ( !(*v21)[1] )
        {
          v8 = -1073741698;
          goto LABEL_57;
        }
        v23 = *(_QWORD *)(v5 + 136) - 1LL;
        v68 = v20;
        v24 = v20 + v23;
        v69 = v24;
        KeAcquireInStackQueuedSpinLock(v22, &LockHandle);
        v26 = (_QWORD *)v22[1];
        v27 = 0LL;
        while ( 1 )
        {
          if ( !v26 )
          {
            v8 = -1073741698;
            if ( v22[3] )
              FsLibPrivateCheckWaitingRangeLocks(v22, v22, &v68, v25);
            goto LABEL_56;
          }
          for ( i = v26[1]; ; i &= ~(1LL << v25) )
          {
            v29 = !_BitScanForward64((unsigned __int64 *)&v30, i);
            if ( v29 )
              break;
            v25 = (unsigned int)v30;
            v31 = 2 * v30;
            if ( v26[v31 + 2] == v20 && v26[v31 + 3] == v24 )
            {
              v32 = v26[1] & ~(1LL << v25);
              v26[1] = v32;
              if ( !v32 && v27 )
              {
                *v27 = *v26;
                *v26 = 0LL;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v26);
              }
              v33 = v22[3];
              if ( v33 )
              {
                v34 = v22 + 3;
                while ( 1 )
                {
                  v35 = *(__int64 **)(v33 + 40);
                  v36 = *v35;
                  if ( *v35 > v20 )
                    goto LABEL_52;
                  if ( v20 > v35[1] )
                    break;
LABEL_61:
                  v37 = *(_BYTE *)(v33 + 36);
                  if ( (v37 & 2) != 0
                    || (v38 = v22[3], v38 == v33)
                    || ((*(_BYTE *)(v38 + 36) | v37) & 1) == 0
                    || !AreRangeLocksOverlapping(*(__int64 **)(v38 + 40), *(__int64 **)(v33 + 40)) )
                  {
                    if ( (v37 & 1) != 0
                       ? FsLibPrivateCheckForExclusiveRangeLockAccess(v22, v35)
                       : (unsigned __int8)FsLibPrivateSearchArrayForRange(v22[2], v35) )
                    {
                      v64 = *(_QWORD *)(v33 + 48);
                      if ( (*(_BYTE *)(v33 + 36) & 1) != 0 )
                        inserted = FsLibPrivateInsertRangeLockExclusive(v22, v35, v64);
                      else
                        inserted = FsLibPrivateInsertRangeLockShared(v22, v35, v64);
                      *(_DWORD *)(v33 + 32) = inserted;
                      *v34 = *(_QWORD *)v33;
                      if ( v33 == v22[4] )
                        v22[4] = (KSPIN_LOCK)v34;
                      KeSetEvent((PRKEVENT)(v33 + 8), 0, 0);
                      goto LABEL_54;
                    }
                  }
LABEL_53:
                  v34 = (KSPIN_LOCK *)v33;
LABEL_54:
                  v33 = *v34;
                  if ( !*v34 )
                  {
                    v5 = a3;
                    goto LABEL_56;
                  }
                }
                if ( v36 < v20 )
                  goto LABEL_53;
LABEL_52:
                if ( v36 > v24 )
                  goto LABEL_53;
                goto LABEL_61;
              }
LABEL_56:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_57:
              if ( !NtfsStatusDebugFlags )
                goto LABEL_33;
              v18 = v8 < 0;
              if ( v8 )
              {
                v19 = 1903394;
LABEL_32:
                NtfsStatusTraceAndDebugInternal(0LL, v8, v19);
LABEL_33:
                v18 = v8 < 0;
                goto LABEL_34;
              }
              goto LABEL_34;
            }
          }
          v27 = v26;
          v26 = (_QWORD *)*v26;
        }
      }
      if ( (v14 & 2) != 0 )
      {
        v44 = *(_QWORD *)(v5 + 128);
        v45 = *(KSPIN_LOCK ***)(v5 + 120);
        memset(&v73, 0, sizeof(v73));
        v71 = 0LL;
        v46 = *v45;
        if ( (*v45)[2] )
        {
          v47 = *(_QWORD *)(v5 + 136) - 1LL;
          v70 = v44;
          v48 = v44 + v47;
          v71 = v48;
          KeAcquireInStackQueuedSpinLock(v46, &v73);
          v49 = (_QWORD *)v46[2];
          v50 = 0LL;
          while ( 1 )
          {
            if ( !v49 )
            {
              v8 = -1073741698;
              if ( v46[3] )
                FsLibPrivateCheckWaitingRangeLocks(v46, v46, &v70, v50);
              goto LABEL_97;
            }
            for ( j = v49[1]; ; j &= ~(1LL << v53) )
            {
              v29 = !_BitScanForward64((unsigned __int64 *)&v52, j);
              if ( v29 )
                break;
              v53 = v52;
              v54 = 2 * v52;
              if ( v49[v54 + 2] == v44 && v49[v54 + 3] == v48 )
              {
                v55 = v49[1] & ~(1LL << v53);
                v49[1] = v55;
                if ( !v55 && v50 )
                {
                  *v50 = *v49;
                  *v49 = 0LL;
                  ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v49);
                }
                v56 = v46[3];
                if ( v56 )
                {
                  v57 = v46 + 3;
                  while ( 1 )
                  {
                    v58 = *(__int64 **)(v56 + 40);
                    v59 = *v58;
                    if ( *v58 > v44 )
                      goto LABEL_93;
                    if ( v44 > v58[1] )
                      break;
LABEL_103:
                    v60 = *(_BYTE *)(v56 + 36);
                    if ( (v60 & 2) != 0
                      || (v61 = v46[3], v61 == v56)
                      || ((*(_BYTE *)(v61 + 36) | v60) & 1) == 0
                      || !AreRangeLocksOverlapping(*(__int64 **)(v61 + 40), *(__int64 **)(v56 + 40)) )
                    {
                      if ( (v60 & 1) != 0
                         ? FsLibPrivateCheckForExclusiveRangeLockAccess(v46, v58)
                         : (unsigned __int8)FsLibPrivateSearchArrayForRange(v46[2], v58) )
                      {
                        v66 = *(_QWORD *)(v56 + 48);
                        if ( (*(_BYTE *)(v56 + 36) & 1) != 0 )
                          v67 = FsLibPrivateInsertRangeLockExclusive(v46, v58, v66);
                        else
                          v67 = FsLibPrivateInsertRangeLockShared(v46, v58, v66);
                        *(_DWORD *)(v56 + 32) = v67;
                        *v57 = *(_QWORD *)v56;
                        if ( v56 == v46[4] )
                          v46[4] = (KSPIN_LOCK)v57;
                        KeSetEvent((PRKEVENT)(v56 + 8), 0, 0);
                        goto LABEL_95;
                      }
                    }
LABEL_94:
                    v57 = (KSPIN_LOCK *)v56;
LABEL_95:
                    v56 = *v57;
                    if ( !*v57 )
                    {
                      v5 = a3;
                      goto LABEL_97;
                    }
                  }
                  if ( v59 < v44 )
                    goto LABEL_94;
LABEL_93:
                  if ( v59 > v48 )
                    goto LABEL_94;
                  goto LABEL_103;
                }
LABEL_97:
                KeReleaseInStackQueuedSpinLock(&v73);
LABEL_98:
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_33;
                v18 = v8 < 0;
                if ( v8 )
                {
                  v19 = 1903402;
                  goto LABEL_32;
                }
LABEL_34:
                if ( !v18 )
                  *(_DWORD *)(v5 + 112) &= 0xFFFFFFFC;
                return;
              }
            }
            v50 = v49;
            v49 = (_QWORD *)*v49;
          }
        }
        v8 = -1073741698;
        goto LABEL_98;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B2Eu);
    }
  }
}
