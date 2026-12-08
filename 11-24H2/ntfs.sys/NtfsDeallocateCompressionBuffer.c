/*
 * XREFs of NtfsDeallocateCompressionBuffer
 * Callers:
 *     NtfsFinishBuffers
 *     NtfsNonCachedIo
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, _IRP *a2, __int64 a3, char a4)
{
  __int64 v5; // rbx
  ULONG *p_Flags; // r14
  signed int v8; // edi
  void *v9; // rcx
  _MDL *v10; // rax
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
  __int64 *v21; // rax
  __int64 v22; // r14
  __int64 v23; // r13
  __int64 v24; // r13
  _QWORD *v25; // rdx
  _QWORD *v26; // r10
  unsigned __int64 i; // r8
  bool v28; // zf
  __int64 v29; // rax
  char v30; // r9
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 *v34; // r15
  __int64 *v35; // r12
  __int64 v36; // rax
  unsigned __int8 v37; // r9
  __int64 v38; // rcx
  PMDL MdlAddress; // r15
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
  _QWORD *v64; // r8
  int inserted; // eax
  _QWORD *v66; // r8
  int v67; // eax
  __int64 v68; // [rsp+20h] [rbp-88h] BYREF
  __int64 v69; // [rsp+28h] [rbp-80h]
  __int64 v70; // [rsp+30h] [rbp-78h] BYREF
  __int64 v71; // [rsp+38h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v73; // [rsp+58h] [rbp-50h] BYREF

  v5 = a3;
  if ( a1 )
  {
    p_Flags = *(ULONG **)(a1 + 96);
  }
  else
  {
    p_Flags = &a2->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
  }
  v8 = 0;
  if ( !*(_QWORD *)(a3 + 48) )
  {
    v9 = *(void **)(a3 + 32);
    if ( !v9 )
    {
      goto LABEL_5;
    }
    if ( v9 != (void *)qword_140099C78 && v9 != (void *)qword_140099C90 && v9 != (void *)qword_140099CC0 )
    {
      v43 = *((_QWORD *)p_Flags + 689);
      if ( v9 == *(void **)(v43 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v43 + 8), 0LL);
      }
      else
      {
        ExFreePoolWithTag(v9, 0);
      }
      goto LABEL_5;
    }
    if ( --dword_140099C38 )
    {
      goto LABEL_5;
    }
LABEL_112:
    _InterlockedExchange64(&qword_140099BC0, 0LL);
    goto LABEL_5;
  }
  a2->MdlAddress->ByteCount = *(_DWORD *)(a3 + 40);
  MdlAddress = a2->MdlAddress;
  v41 = *(void **)(a3 + 32);
  if ( MdlAddress )
  {
    if ( MdlAddress != (PMDL)qword_140099C80
      && MdlAddress != (PMDL)qword_140099C98
      && MdlAddress != (PMDL)qword_140099CB0
      && MdlAddress != (PMDL)qword_140099CC8 )
    {
      v63 = *((_QWORD *)p_Flags + 689);
      if ( MdlAddress != *(PMDL *)(v63 + 136) || v63 == -128 )
      {
        if ( (MdlAddress->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(MdlAddress->MappedSystemVa, a2->MdlAddress);
        }
        IoFreeMdl(MdlAddress);
      }
    }
  }
  if ( v41 )
  {
    if ( v41 == (void *)qword_140099C78 || v41 == (void *)qword_140099C90 || v41 == (void *)qword_140099CC0 )
    {
      if ( --dword_140099C38 )
      {
        goto LABEL_5;
      }
      goto LABEL_112;
    }
    v42 = *((_QWORD *)p_Flags + 689);
    if ( v41 == *(void **)(v42 + 128) )
    {
      _InterlockedExchange64((volatile __int64 *)(v42 + 8), 0LL);
    }
    else
    {
      ExFreePoolWithTag(v41, 0);
    }
  }
LABEL_5:
  v10 = *(_MDL **)(v5 + 48);
  if ( v10 )
  {
    a2->MdlAddress = v10;
    a2->UserBuffer = *(PVOID *)(v5 + 56);
  }
  v11 = *(_QWORD *)(v5 + 96);
  v12 = (_QWORD *)(v5 + 96);
  if ( v11 )
  {
    if ( v11 == qword_140099C78 || v11 == qword_140099C90 || v11 == qword_140099CC0 )
    {
      if ( --dword_140099C38 )
      {
        goto LABEL_14;
      }
      _InterlockedExchange64(&qword_140099BC0, 0LL);
    }
    else
    {
      v13 = *((_QWORD *)p_Flags + 689);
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
    {
      ExFreePoolWithTag(*(PVOID *)(v5 + 80), 0);
    }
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
                                    *(__int64 **)(v5 + 120),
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
        {
          goto LABEL_33;
        }
        v18 = v8 < 0;
        if ( !v8 )
        {
          goto LABEL_34;
        }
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
        v21 = *(__int64 **)(v5 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v69 = 0LL;
        v22 = *v21;
        if ( !*(_QWORD *)(*v21 + 8) )
        {
          v8 = -1073741698;
          goto LABEL_57;
        }
        v23 = *(_QWORD *)(v5 + 136) - 1LL;
        v68 = v20;
        v24 = v20 + v23;
        v69 = v24;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &LockHandle);
        v25 = *(_QWORD **)(v22 + 8);
        v26 = 0LL;
        while ( 1 )
        {
          if ( !v25 )
          {
            v8 = -1073741698;
            if ( *(_QWORD *)(v22 + 24) )
            {
              FsLibPrivateCheckWaitingRangeLocks(v22, v22, &v68);
            }
            goto LABEL_56;
          }
          for ( i = v25[1]; ; i &= ~(1LL << v30) )
          {
            v28 = !_BitScanForward64((unsigned __int64 *)&v29, i);
            if ( v28 )
            {
              break;
            }
            v30 = v29;
            v31 = 2 * v29;
            if ( v25[v31 + 2] == v20 && v25[v31 + 3] == v24 )
            {
              v32 = v25[1] & ~(1LL << v30);
              v25[1] = v32;
              if ( !v32 && v26 )
              {
                *v26 = *v25;
                *v25 = 0LL;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v25);
              }
              v33 = *(_QWORD *)(v22 + 24);
              if ( v33 )
              {
                v34 = (__int64 *)(v22 + 24);
                while ( 1 )
                {
                  v35 = *(__int64 **)(v33 + 40);
                  v36 = *v35;
                  if ( *v35 > v20 )
                  {
                    goto LABEL_52;
                  }
                  if ( v20 > v35[1] )
                  {
                    break;
                  }
LABEL_61:
                  v37 = *(_BYTE *)(v33 + 36);
                  if ( (v37 & 2) != 0
                    || (v38 = *(_QWORD *)(v22 + 24), v38 == v33)
                    || ((*(_BYTE *)(v38 + 36) | v37) & 1) == 0
                    || !AreRangeLocksOverlapping(*(__int64 **)(v38 + 40), *(__int64 **)(v33 + 40)) )
                  {
                    if ( (v37 & 1) != 0
                       ? FsLibPrivateCheckForExclusiveRangeLockAccess(v22, v35)
                       : FsLibPrivateSearchArrayForRange(*(_QWORD **)(v22 + 16), v35) )
                    {
                      v64 = *(_QWORD **)(v33 + 48);
                      if ( (*(_BYTE *)(v33 + 36) & 1) != 0 )
                      {
                        inserted = FsLibPrivateInsertRangeLockExclusive(v22, v35, v64);
                      }
                      else
                      {
                        inserted = FsLibPrivateInsertRangeLockShared(v22, v35, v64);
                      }
                      *(_DWORD *)(v33 + 32) = inserted;
                      *v34 = *(_QWORD *)v33;
                      if ( v33 == *(_QWORD *)(v22 + 32) )
                      {
                        *(_QWORD *)(v22 + 32) = v34;
                      }
                      KeSetEvent((PRKEVENT)(v33 + 8), 0, 0);
                      goto LABEL_54;
                    }
                  }
LABEL_53:
                  v34 = (__int64 *)v33;
LABEL_54:
                  v33 = *v34;
                  if ( !*v34 )
                  {
                    v5 = a3;
                    goto LABEL_56;
                  }
                }
                if ( v36 < v20 )
                {
                  goto LABEL_53;
                }
LABEL_52:
                if ( v36 > v24 )
                {
                  goto LABEL_53;
                }
                goto LABEL_61;
              }
LABEL_56:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_57:
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_33;
              }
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
          v26 = v25;
          v25 = (_QWORD *)*v25;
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
              {
                FsLibPrivateCheckWaitingRangeLocks((__int64)v46, (__int64)v46, &v70);
              }
              goto LABEL_97;
            }
            for ( j = v49[1]; ; j &= ~(1LL << v53) )
            {
              v28 = !_BitScanForward64((unsigned __int64 *)&v52, j);
              if ( v28 )
              {
                break;
              }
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
                    {
                      goto LABEL_93;
                    }
                    if ( v44 > v58[1] )
                    {
                      break;
                    }
LABEL_103:
                    v60 = *(_BYTE *)(v56 + 36);
                    if ( (v60 & 2) != 0
                      || (v61 = v46[3], v61 == v56)
                      || ((*(_BYTE *)(v61 + 36) | v60) & 1) == 0
                      || !AreRangeLocksOverlapping(*(__int64 **)(v61 + 40), *(__int64 **)(v56 + 40)) )
                    {
                      if ( (v60 & 1) != 0
                         ? FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v46, v58)
                         : FsLibPrivateSearchArrayForRange((_QWORD *)v46[2], v58) )
                      {
                        v66 = *(_QWORD **)(v56 + 48);
                        if ( (*(_BYTE *)(v56 + 36) & 1) != 0 )
                        {
                          v67 = FsLibPrivateInsertRangeLockExclusive((__int64)v46, v58, v66);
                        }
                        else
                        {
                          v67 = FsLibPrivateInsertRangeLockShared((__int64)v46, v58, v66);
                        }
                        *(_DWORD *)(v56 + 32) = v67;
                        *v57 = *(_QWORD *)v56;
                        if ( v56 == v46[4] )
                        {
                          v46[4] = (KSPIN_LOCK)v57;
                        }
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
                  {
                    goto LABEL_94;
                  }
LABEL_93:
                  if ( v59 > v48 )
                  {
                    goto LABEL_94;
                  }
                  goto LABEL_103;
                }
LABEL_97:
                KeReleaseInStackQueuedSpinLock(&v73);
LABEL_98:
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_33;
                }
                v18 = v8 < 0;
                if ( v8 )
                {
                  v19 = 1903402;
                  goto LABEL_32;
                }
LABEL_34:
                if ( !v18 )
                {
                  *(_DWORD *)(v5 + 112) &= 0xFFFFFFFC;
                }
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B2Eu);
      }
    }
  }
}
