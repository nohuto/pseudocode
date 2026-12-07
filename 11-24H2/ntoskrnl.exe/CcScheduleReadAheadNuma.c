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
  int Pattern; // eax
  int *v18; // r11
  int v19; // r14d
  KIRQL v20; // dl
  KSPIN_LOCK *v21; // rcx
  __int64 v22; // r10
  signed __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // r8d
  unsigned int v26; // ecx
  int v27; // ebx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  PSLIST_ENTRY v31; // rbx
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  KIRQL v35; // al
  __int64 v36; // [rsp+40h] [rbp-88h]
  __int64 v37; // [rsp+40h] [rbp-88h]
  __int64 v38; // [rsp+40h] [rbp-88h]
  __int64 v39; // [rsp+48h] [rbp-80h]
  __int64 v40; // [rsp+50h] [rbp-78h] BYREF
  __int64 v41; // [rsp+58h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+60h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-60h] BYREF
  KIRQL NewIrql; // [rsp+D0h] [rbp+8h]
  int v46; // [rsp+E0h] [rbp+18h]
  int v47; // [rsp+E8h] [rbp+20h]

  v46 = a3;
  Next = (__int64)Object[3].Next;
  CurrentNumaNode = a5;
  v40 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = a4;
  v9 = a3;
  v47 = 0;
  v39 = 0LL;
  v11 = *(_QWORD *)(*((_QWORD *)&Object[2].Next + 1) + 8LL);
  v41 = 0LL;
  if ( v11 )
  {
    v22 = *(_QWORD *)(v11 + 536);
    v39 = v22;
    v41 = *(_QWORD *)(v11 + 600);
    if ( !a5 )
    {
      CurrentNumaNode = CcGetCurrentNumaNode(v22, v11);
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
    v36 = v9;
    v15 = v9 + *(_QWORD *)a2;
    v16 = ~*(_DWORD *)(Next + 4) & (*(_DWORD *)(Next + 4) + v9);
    SpinLock = (PKSPIN_LOCK)(Next + 80);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
    if ( (*(_DWORD *)Next & 0x20000) == 0 )
    {
      *(_DWORD *)Next |= 0x20000u;
    }
    Pattern = CcDetermineReadPattern(Next, a2);
    v19 = Pattern;
    switch ( Pattern )
    {
      case 0:
        *(_DWORD *)(Next + 48) = 0;
        *(_QWORD *)(Next + 64) = 0LL;
        *(_QWORD *)(Next + 72) = 0LL;
        goto LABEL_16;
      case 1:
      case 2:
        v23 = *(_QWORD *)(Next + 64);
        v24 = 2 * v16;
        if ( v15 + v36 + v24 < v23 )
        {
          goto LABEL_16;
        }
        v37 = *(_QWORD *)(Next + 64);
        *(_QWORD *)(Next + 56) = v15 & 0xFFFFFFFFFFFFF000uLL;
        if ( (__int64)(v15 & 0xFFFFFFFFFFFFF000uLL) >= v23 )
        {
          v37 = -(__int64)v16 & (v16 + v15 - 1);
        }
        v25 = v16;
        v26 = *(_DWORD *)(Next + 48) + 1;
        *(_DWORD *)(Next + 48) = v26;
        if ( Pattern == 1 || v26 >= 3 )
        {
          v25 = v24;
        }
        v27 = v46;
        v28 = (unsigned int)(v37 - *(_DWORD *)(Next + 56) + v25);
        if ( v26 >= 3 )
        {
          v32 = *(unsigned int *)(Next + 92);
          if ( (_DWORD)v32 )
          {
            v33 = v32 * v46 * v26;
            v24 = (v33 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
            v34 = v33 / 0x64;
            if ( v34 > 0xFFFFFFFF )
            {
              v34 = 0xFFFFFFFFLL;
            }
            if ( v34 > (unsigned int)v28 )
            {
              v28 = (unsigned int)v34;
            }
          }
        }
        break;
      case 3:
        v38 = 2LL * *(_QWORD *)v18 - *(_QWORD *)(Next + 32);
        if ( v38 < 0 )
        {
          goto LABEL_16;
        }
        v24 = 4294963200LL;
        v27 = (v38 & 0xFFF) + v46;
        LODWORD(v38) = v38 & 0xFFFFF000;
        v46 = v27;
        *(_QWORD *)(Next + 56) = v38;
        v28 = (v27 + 4095) & 0xFFFFF000;
        break;
      default:
        goto LABEL_16;
    }
    v47 = 1;
    *(_DWORD *)(Next + 52) = v28;
    if ( (*(_DWORD *)Next & 0x10000) == 0 )
    {
      *(_DWORD *)Next |= 0x10000u;
      *(_DWORD *)Next ^= (*(_DWORD *)Next ^ ((unsigned int)PsGetPagePriorityThread(
                                                             (__int64)KeGetCurrentThread(),
                                                             v24,
                                                             v28,
                                                             0LL) << 18)) & 0x1C0000;
      KeReleaseSpinLock((PKSPIN_LOCK)(Next + 80), NewIrql);
      if ( (int)CcAllocateWorkQueueEntry(v39, v41, CurrentNumaNode, (PSLIST_ENTRY *)&v40) >= 0 )
      {
        if ( (xmmword_140FC7B10 & 0x20000) != 0 )
        {
          CcPerfLogScheduleReadAhead(v40, Object, a2, v27, v16, v19, 1);
        }
        if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
        {
          CcChargeThreadForReadAhead((__int64)Object, v29, v30, v19, CurrentThread);
        }
        ObfReferenceObjectWithTag(Object, 'tlfD');
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v39 + 768), &LockHandle);
        ++*(_DWORD *)(v11 + 4);
        ++*(_DWORD *)(v11 + 544);
        *(_DWORD *)(v11 + 152) |= 0x4000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v31 = (PSLIST_ENTRY)v40;
        *(_QWORD *)(Next + 112) = v40;
        LODWORD(v31[8].Next) = 1;
        v31[1].Next = Object;
        *((_QWORD *)&v31[1].Next + 1) = 0LL;
        IoReferenceIoAttributionFromThread(CurrentThread, (unsigned __int64 *)&v31[1].Next + 1);
        CcPostWorkQueue((__int64 *)v31, CurrentNumaNode + 88);
        return;
      }
      v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
      *(_DWORD *)Next &= ~0x10000u;
      v21 = (KSPIN_LOCK *)(Next + 80);
      v20 = v35;
LABEL_19:
      KeReleaseSpinLock(v21, v20);
      return;
    }
    if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
    {
      CcChargeThreadForReadAhead((__int64)Object, v24, v28, v19, CurrentThread);
      v18 = a2;
    }
LABEL_16:
    if ( (xmmword_140FC7B10 & 0x20000) != 0 )
    {
      CcPerfLogScheduleReadAhead(0LL, Object, v18, v46, v16, v19, v47);
    }
    v20 = NewIrql;
    v21 = SpinLock;
    goto LABEL_19;
  }
}
