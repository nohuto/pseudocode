/*
 * XREFs of CcScheduleReadAheadNuma
 * Callers:
 *     CcAsyncCopyRead
 *     CcAsyncReadPrefetch
 *     CcCopyReadEx
 *     CcScheduleReadAhead
 *     CcScheduleReadAheadEx
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcCanIWriteStreamEx
 *     CcChargeThreadForReadAhead
 *     CcDetermineReadPattern
 *     CcGetCurrentNumaNode
 *     CcPerfLogScheduleReadAhead
 *     CcPostWorkQueue
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 */

void __fastcall CcScheduleReadAheadNuma(
        _SLIST_ENTRY *Object,
        int *a2,
        unsigned int a3,
        struct _KTHREAD *a4,
        __int64 a5)
{
  __int64 Next; // rdi
  __int64 CurrentNumaNode; // r13
  struct _KTHREAD *CurrentThread; // r15
  __int64 v9; // r14
  __int64 v11; // rsi
  int IoPriorityThread; // eax
  KSPIN_LOCK *v13; // r10
  __int64 v14; // r11
  __int64 v15; // rbx
  unsigned int v16; // r12d
  int *v17; // r11
  int Pattern; // r14d
  KIRQL v19; // dl
  KSPIN_LOCK *v20; // rcx
  __int64 v21; // r10
  signed __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r8d
  unsigned int v25; // ecx
  int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  PSLIST_ENTRY v30; // rbx
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  KIRQL v34; // al
  __int64 v35; // [rsp+40h] [rbp-88h]
  __int64 v36; // [rsp+40h] [rbp-88h]
  __int64 v37; // [rsp+40h] [rbp-88h]
  __int64 v38; // [rsp+48h] [rbp-80h]
  __int64 v39; // [rsp+50h] [rbp-78h] BYREF
  __int64 v40; // [rsp+58h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+60h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-60h] BYREF
  KIRQL NewIrql; // [rsp+D0h] [rbp+8h]
  int v45; // [rsp+E0h] [rbp+18h]
  int v46; // [rsp+E8h] [rbp+20h]

  v45 = a3;
  Next = (__int64)Object[3].Next;
  CurrentNumaNode = a5;
  v39 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = a4;
  v9 = a3;
  v46 = 0;
  v38 = 0LL;
  v11 = *(_QWORD *)(*((_QWORD *)&Object[2].Next + 1) + 8LL);
  v40 = 0LL;
  if ( v11 )
  {
    v21 = *(_QWORD *)(v11 + 536);
    v38 = v21;
    v40 = *(_QWORD *)(v11 + 600);
    if ( !a5 )
    {
      CurrentNumaNode = CcGetCurrentNumaNode(v21, v11);
    }
  }
  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  if ( Next
    && v11
    && (*(_DWORD *)(v11 + 152) & 1) == 0
    && ((__int64)Object[5].Next & 0x100000) == 0
    && IoPriorityThread >= 2
    && CcCanIWriteStreamEx(v13, v14, (__int64)Object, 0x1000000u, 0, 4, 0LL)
    && !*(_BYTE *)(CurrentNumaNode + 196) )
  {
    v35 = v9;
    v15 = v9 + *(_QWORD *)a2;
    v16 = ~*(_DWORD *)(Next + 4) & (*(_DWORD *)(Next + 4) + v9);
    SpinLock = (PKSPIN_LOCK)(Next + 80);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
    if ( (*(_DWORD *)Next & 0x20000) == 0 )
    {
      *(_DWORD *)Next |= 0x20000u;
    }
    Pattern = CcDetermineReadPattern(Next, a2);
    switch ( Pattern )
    {
      case 0:
        *(_DWORD *)(Next + 48) = 0;
        *(_QWORD *)(Next + 64) = 0LL;
        *(_QWORD *)(Next + 72) = 0LL;
        goto LABEL_16;
      case 1:
      case 2:
        v22 = *(_QWORD *)(Next + 64);
        v23 = 2 * v16;
        if ( v15 + v35 + v23 < v22 )
        {
          goto LABEL_16;
        }
        v36 = *(_QWORD *)(Next + 64);
        *(_QWORD *)(Next + 56) = v15 & 0xFFFFFFFFFFFFF000uLL;
        if ( (__int64)(v15 & 0xFFFFFFFFFFFFF000uLL) >= v22 )
        {
          v36 = -(__int64)v16 & (v16 + v15 - 1);
        }
        v24 = v16;
        v25 = *(_DWORD *)(Next + 48) + 1;
        *(_DWORD *)(Next + 48) = v25;
        if ( Pattern == 1 || v25 >= 3 )
        {
          v24 = v23;
        }
        v26 = v45;
        v27 = (unsigned int)(v36 - *(_DWORD *)(Next + 56) + v24);
        if ( v25 >= 3 )
        {
          v31 = *(unsigned int *)(Next + 92);
          if ( (_DWORD)v31 )
          {
            v32 = v31 * v45 * v25;
            v23 = (v32 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
            v33 = v32 / 0x64;
            if ( v33 > 0xFFFFFFFF )
            {
              v33 = 0xFFFFFFFFLL;
            }
            if ( v33 > (unsigned int)v27 )
            {
              v27 = (unsigned int)v33;
            }
          }
        }
        break;
      case 3:
        v37 = 2LL * *(_QWORD *)v17 - *(_QWORD *)(Next + 32);
        if ( v37 < 0 )
        {
          goto LABEL_16;
        }
        v23 = 4294963200LL;
        v26 = (v37 & 0xFFF) + v45;
        LODWORD(v37) = v37 & 0xFFFFF000;
        v45 = v26;
        *(_QWORD *)(Next + 56) = v37;
        v27 = (v26 + 4095) & 0xFFFFF000;
        break;
      default:
        goto LABEL_16;
    }
    v46 = 1;
    *(_DWORD *)(Next + 52) = v27;
    if ( (*(_DWORD *)Next & 0x10000) == 0 )
    {
      *(_DWORD *)Next |= 0x10000u;
      *(_DWORD *)Next ^= (*(_DWORD *)Next ^ ((unsigned int)PsGetPagePriorityThread((__int64)KeGetCurrentThread()) << 18)) & 0x1C0000;
      KeReleaseSpinLock((PKSPIN_LOCK)(Next + 80), NewIrql);
      if ( (int)CcAllocateWorkQueueEntry(v38, v40, CurrentNumaNode, (PSLIST_ENTRY *)&v39) >= 0 )
      {
        if ( (xmmword_140FC7B10 & 0x20000) != 0 )
        {
          CcPerfLogScheduleReadAhead(v39, Object, a2, v26, v16, Pattern, 1);
        }
        if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
        {
          CcChargeThreadForReadAhead((__int64)Object, v28, v29, Pattern, CurrentThread);
        }
        ObfReferenceObjectWithTag(Object, 'tlfD');
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v38 + 768), &LockHandle);
        ++*(_DWORD *)(v11 + 4);
        ++*(_DWORD *)(v11 + 544);
        *(_DWORD *)(v11 + 152) |= 0x4000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v30 = (PSLIST_ENTRY)v39;
        *(_QWORD *)(Next + 112) = v39;
        LODWORD(v30[8].Next) = 1;
        v30[1].Next = Object;
        *((_QWORD *)&v30[1].Next + 1) = 0LL;
        IoReferenceIoAttributionFromThread(CurrentThread, (unsigned __int64 *)&v30[1].Next + 1);
        CcPostWorkQueue((__int64 *)v30, CurrentNumaNode + 88);
        return;
      }
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
      *(_DWORD *)Next &= ~0x10000u;
      v20 = (KSPIN_LOCK *)(Next + 80);
      v19 = v34;
LABEL_19:
      KeReleaseSpinLock(v20, v19);
      return;
    }
    if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
    {
      CcChargeThreadForReadAhead((__int64)Object, v23, v27, Pattern, CurrentThread);
      v17 = a2;
    }
LABEL_16:
    if ( (xmmword_140FC7B10 & 0x20000) != 0 )
    {
      CcPerfLogScheduleReadAhead(0LL, Object, v17, v45, v16, Pattern, v46);
    }
    v19 = NewIrql;
    v20 = SpinLock;
    goto LABEL_19;
  }
}
