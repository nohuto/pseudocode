/*
 * XREFs of CcFlushCachePostProcessOneRange
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindInternal
 * Callees:
 *     CcIsFatalWriteError
 *     CcPerfLogFlushSection
 *     CcPostDeferredWrites
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmFlushSection
 */

bool __fastcall CcFlushCachePostProcessOneRange(__int64 a1)
{
  __int64 v1; // r12
  _DWORD *v2; // rsi
  struct _IO_STATUS_BLOCK *v3; // r13
  bool v4; // zf
  __int64 v5; // rbp
  char v7; // r14
  __int64 *v8; // r15
  NTSTATUS Status; // edx
  unsigned __int8 CurrentIrql; // si
  _QWORD *v11; // rdx
  char v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned int v15; // r15d
  __int64 v16; // r9
  int v17; // r8d
  unsigned int v18; // r8d
  __int64 *v19; // r8
  __int64 v21; // r15
  __int64 v22; // rax
  signed __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r8d
  __int64 v26; // rbx
  unsigned int v27; // esi
  __int64 v28; // rbx
  int v29; // eax
  int v30; // esi
  int v31; // eax
  NTSTATUS v32; // ecx
  bool v33; // al
  int v34; // ecx
  __int64 v35; // [rsp+30h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK *v36; // [rsp+38h] [rbp-80h]
  __int64 v37; // [rsp+40h] [rbp-78h]
  __int64 v38; // [rsp+48h] [rbp-70h]
  __int64 *v39; // [rsp+50h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-60h] BYREF
  char v41; // [rsp+C0h] [rbp+8h]
  __int64 v42; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int v43; // [rsp+D0h] [rbp+18h]
  unsigned int v44; // [rsp+D8h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v2 = (_DWORD *)(a1 + 60);
  v3 = *(struct _IO_STATUS_BLOCK **)(a1 + 112);
  v4 = *(_DWORD *)(a1 + 60) == 0;
  v5 = *(_QWORD *)(a1 + 16);
  v7 = *(_BYTE *)(a1 + 132);
  v8 = *(__int64 **)(a1 + 24);
  v37 = *(_QWORD *)(a1 + 8);
  v41 = *(_BYTE *)(a1 + 133);
  v39 = *(__int64 **)(a1 + 96);
  v44 = *(_DWORD *)(a1 + 104);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v38 = v1;
  v36 = v3;
  if ( !v4 )
  {
    goto LABEL_34;
  }
  Status = v3->Status;
  if ( v3->Status < 0 )
  {
    v28 = *(_QWORD *)(a1 + 40);
    v29 = *(_DWORD *)(a1 + 48);
    v35 = v28;
    LODWORD(v42) = v29;
    if ( !CcIsFatalWriteError(v5, Status) )
    {
      *(_DWORD *)(a1 + 64) = 1;
      goto LABEL_13;
    }
    v30 = v42;
    v43 = v7 != 0 ? 0x80000016 : 0;
    while ( 1 )
    {
      if ( (xmmword_140FC7B10 & 0x20000) != 0 )
      {
        CcPerfLogFlushSection(*(_QWORD *)(a1 + 176), v5, &v35, 4096, *(_DWORD *)(a1 + 56));
      }
      v3->Status = v43;
      v31 = MmFlushSection(v8, (unsigned __int64 *)&v35, 4096LL, 0LL, v3, *(_DWORD *)(a1 + 56));
      if ( v31 < 0 )
      {
        v32 = v3->Status;
        if ( v7 )
        {
          if ( v32 != STATUS_VERIFY_REQUIRED )
          {
            goto LABEL_62;
          }
        }
        else if ( v32 )
        {
          goto LABEL_62;
        }
        v3->Status = v31;
      }
LABEL_62:
      if ( v3->Status >= 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
        *(_DWORD *)(v5 + 152) |= 0x400u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_66;
      }
      v33 = CcIsFatalWriteError(v5, v3->Status);
      v34 = *(_DWORD *)(a1 + 128);
      if ( !v33 )
      {
        *(_DWORD *)(a1 + 64) = 1;
        if ( v34 )
        {
          goto LABEL_66;
        }
LABEL_65:
        *(_DWORD *)(a1 + 128) = v3->Status;
        goto LABEL_66;
      }
      if ( !v34 )
      {
        goto LABEL_65;
      }
LABEL_66:
      v28 += 4096LL;
      v35 = v28;
      v30 -= 4096;
      if ( !v30 )
      {
        v2 = (_DWORD *)(a1 + 60);
        goto LABEL_13;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 152) & 0x400) == 0 )
  {
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v1 + 768);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v1 + 768), (__int64)&LockHandle);
      if ( v11 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v11);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v1 + 768));
    }
    *(_DWORD *)(v5 + 152) |= 0x400u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = (_DWORD *)(a1 + 60);
  }
  if ( v7 )
  {
    __incgsdword(0x896Cu);
    __addgsdword(0x8970u, (unsigned int)(*(_DWORD *)(a1 + 48) + 4095) >> 12);
  }
  *(_DWORD *)(a1 + 248) += (unsigned int)(*(_DWORD *)(a1 + 48) + 4095) >> 12;
LABEL_13:
  if ( !*v2 && !*(_DWORD *)(a1 + 64) )
  {
    v12 = 0;
    goto LABEL_16;
  }
LABEL_34:
  v12 = 1;
LABEL_16:
  v13 = *(_QWORD *)(a1 + 120);
  v14 = 0LL;
  v15 = *(_DWORD *)(a1 + 48);
  if ( v13 )
  {
    if ( *(_WORD *)v13 != 765 )
    {
      KeBugCheckEx(0x34u, 0x1572uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    do
    {
      v21 = *(_QWORD *)(v13 + 16);
      if ( *(_WORD *)v13 == 765 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        if ( (*(_DWORD *)(v5 + 152) & 0x200) != 0 )
        {
          CcUnpinFileDataEx((char *)v13, (*(_DWORD *)(v5 + 152) & 2) != 0, 2);
        }
        if ( v12 )
        {
          CcSetDirtyPinnedData((PVOID)v13, 0LL);
        }
        CcUnpinFileDataEx((char *)v13, 1, 0);
      }
      v13 = v21 - 16;
    }
    while ( *(_QWORD *)(a1 + 40) != v14 );
    v3 = v36;
  }
  else if ( v12 )
  {
    v26 = *(_QWORD *)(a1 + 40);
    while ( 1 )
    {
      v42 = v26;
      if ( !v15 )
      {
        break;
      }
      if ( (v26 & 0xFFFFFFFFFE000000uLL) < ((v26 + v15 - 1LL) & 0xFFFFFFFFFE000000uLL) )
      {
        v27 = ((v26 + 0x1FFFFFF) & 0xFE000000) - v26;
      }
      else
      {
        v27 = v15;
      }
      if ( v27 > 0x2000000 )
      {
        KeBugCheckEx(0x34u, 0x155FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      CcSetDirtyInMask(v5, &v42, v27, 0LL);
      v26 += v27;
      v15 -= v27;
    }
  }
  v16 = *(unsigned int *)(a1 + 48);
  v17 = *(_DWORD *)(a1 + 52);
  *(_QWORD *)(a1 + 224) += v16;
  v18 = v16 + v17;
  *(_DWORD *)(a1 + 52) = v18;
  if ( v18 >= 0x40000 && **(_QWORD **)(a1 + 184) != *(_QWORD *)(a1 + 184) )
  {
    CcPostDeferredWrites(v38, v37);
    *(_DWORD *)(a1 + 52) = 0;
  }
  if ( v7 && !v41 )
  {
    v22 = **(_QWORD **)(a1 + 184) == *(_QWORD *)(a1 + 184) ? CcIdleDelayTick / 0xAu : (unsigned int)CcIdleDelayTick;
    *(_QWORD *)(a1 + 160) = *(_QWORD *)(a1 + 152) + v22;
    if ( (__int64)SharedUserData.TickCountQuad > *(_QWORD *)(a1 + 160) )
    {
      v3->Information = 35422LL;
      return 0;
    }
  }
  v19 = v39;
  if ( v39 )
  {
    v23 = *(_QWORD *)(a1 + 40) + *(unsigned int *)(a1 + 48);
    *(_QWORD *)(a1 + 40) = v23;
    v24 = *v19;
    v25 = v44;
    if ( v24 + v44 <= v23 )
    {
      return 0;
    }
    *(_QWORD *)(a1 + 32) = v23;
    *(_DWORD *)(a1 + 48) = v25 + v24 - v23;
  }
  if ( !*(_BYTE *)(a1 + 201) )
  {
    return 1;
  }
  *(_QWORD *)(a1 + 208) += *(unsigned int *)(a1 + 48);
  return *(_QWORD *)(a1 + 224) >> 12 < *(_QWORD *)(a1 + 216);
}
