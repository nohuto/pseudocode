/*
 * XREFs of MiNoPagesLastChance
 * Callers:
 *     MiWaitForFreePage
 * Callees:
 *     DbgPrintEx
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryUnbiasedInterruptTime
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiPfnReferenceCountIsZero
 *     MiSetPfnModified
 *     MiSufficientAvailablePages
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 *     ObFastReferenceObjectLocked
 */

void __fastcall MiNoPagesLastChance(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v3; // r8d
  const void *v4; // r13
  unsigned int v6; // r9d
  int v7; // ecx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r11
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // r10
  _DWORD *v15; // r8
  int v16; // r12d
  unsigned __int64 v17; // r14
  ULONG v18; // ebp
  __int64 v19; // rdi
  LONG *v20; // rbx
  KIRQL v21; // al
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdi
  LONG *v26; // r14
  __int64 v27; // r12
  unsigned __int8 CurrentIrql; // bl
  __int64 v29; // r15
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // r13
  int v33; // eax
  _WORK_QUEUE_ITEM *v34; // rbx
  int v35; // edx
  int v36; // [rsp+40h] [rbp-68h]
  unsigned int BugCheckParameter3; // [rsp+44h] [rbp-64h]
  ULONG_PTR BugCheckParameter3_4; // [rsp+48h] [rbp-60h]
  unsigned __int64 v39; // [rsp+50h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-50h]
  ULONG_PTR v41; // [rsp+68h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 728);
  v3 = *(_DWORD *)(a1 + 724);
  v4 = *(const void **)(a1 + 19616);
  v6 = (unsigned int)v2 >> 31;
  v7 = v3;
  v8 = a2;
  BugCheckParameter2 = (ULONG_PTR)v4;
  if ( v2 >= 0 )
  {
    v2 = 0;
  }
  v9 = 0LL;
  v10 = 0LL;
  if ( v3 >= 0 )
  {
    v7 = v2;
  }
  v11 = *(_DWORD *)(a1 + 18520);
  v12 = v6 | 2;
  v36 = v7;
  if ( v3 >= 0 )
  {
    v12 = v6;
  }
  if ( !v11 )
  {
    goto LABEL_13;
  }
  v13 = a1 + 18528;
  v14 = v11;
  do
  {
    v15 = *(_DWORD **)v13;
    if ( (*(_WORD *)(*(_QWORD *)v13 + 172LL) & 0x50) == 0 )
    {
      v9 += (unsigned int)(v15[1] - *v15);
      v10 += (unsigned int)v15[3];
    }
    v13 += 8LL;
    --v14;
  }
  while ( v14 );
  if ( v10 < 0x400 )
  {
LABEL_13:
    v12 |= 4u;
  }
  v16 = v12 | 8;
  v17 = *(_QWORD *)(a1 + 19392);
  if ( v9 >= 0x400 )
  {
    v16 = v12;
  }
  BugCheckParameter3 = v16;
  if ( dword_140E302C4 )
  {
    v18 = 243;
  }
  else if ( *(_QWORD *)(a1 + 19520) < v17 >> 2 )
  {
    v18 = *(_QWORD *)(a1 + 19616) < v17 >> 2 ? 235 : 77;
  }
  else
  {
    v4 = *(const void **)(a1 + 19520);
    v18 = 253;
    BugCheckParameter2 = (ULONG_PTR)v4;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 120LL) + 672LL);
  if ( !v19
    || (v20 = (LONG *)(v19 + 1688),
        v21 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v19 + 1688)),
        v22 = *(_QWORD *)(v19 + 1736),
        ExReleaseSpinLockShared(v20, v21),
        LOBYTE(v23) = 1,
        KiQueryUnbiasedInterruptTime(v23) - v22 >= -MiNoPagesTimeout) )
  {
    if ( KdPitchDebugger || (_BYTE)KdDebuggerNotPresent )
    {
      v43 = 0;
    }
    else
    {
      DbgPrintEx(
        0x66u,
        0,
        "Without a debugger attached, the following bugcheck would have occurred.\n%4lx %p %p %x %x\n",
        v18,
        (const void *)v17,
        v4,
        v16,
        v36);
      if ( (MiFlags & 8) != 0 )
      {
        __debugbreak();
      }
      v43 = 1;
    }
    if ( !(unsigned int)MiSufficientAvailablePages(a1, v8)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 16156), 1, 0) )
    {
      v25 = 16LL;
      v39 = 0LL;
      v26 = (LONG *)(a1 + 5664);
      BugCheckParameter3_4 = 16LL;
      v27 = 0LL;
      do
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v24) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v24);
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(v26);
        v29 = *((_QWORD *)v26 - 2);
        if ( v29 != 0x3FFFFFFFFFLL )
        {
          do
          {
            v41 = v29;
            v30 = 48 * v29 - 0x220000000000LL;
            v29 = *(_QWORD *)v30 & 0xFFFFFFFFFFLL;
            v31 = *(_QWORD *)(v30 + 16);
            if ( qword_140E2DE00 && (v31 & 0x10) == 0 )
            {
              v31 &= ~qword_140E2DE00;
            }
            v32 = *(_QWORD *)(v31 >> 16);
            if ( (*(_DWORD *)(v32 + 56) & 0x28) == 0
              && (!v27 || v27 == v32)
              && !_interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
            {
              ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v32 + 72));
              v33 = *(_DWORD *)(v32 + 56);
              if ( (v33 & 8) != 0 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v32 + 72));
                _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              else
              {
                if ( !v27 )
                {
                  v27 = v32;
                  if ( (v33 & 0x800) == 0 )
                  {
                    *(_DWORD *)(v32 + 56) = v33 | 0x800;
                    v39 = ObFastReferenceObjectLocked((_QWORD *)(v32 + 64), 0x644C6D4Du);
                  }
                }
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v32 + 72));
                MiUnlinkPageFromListEx(v30, 1);
                ExReleaseSpinLockExclusiveFromDpcLevel(v26);
                *(_QWORD *)(v30 + 24) &= 0xC000000000000000uLL;
                MiSetPfnModified(v30, 0);
                MiPfnReferenceCountIsZero(v30, v41);
                MiUnlockPage(v30, CurrentIrql);
                ++dword_140E2D974;
                CurrentIrql = KeGetCurrentIrql();
                __writecr8(2uLL);
                if ( KiIrqlFlags )
                {
                  LOBYTE(v35) = 2;
                  KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v35);
                }
                ExAcquireSpinLockExclusiveAtDpcLevel(v26);
                v29 = *((_QWORD *)v26 - 2);
              }
            }
          }
          while ( v29 != 0x3FFFFFFFFFLL );
          v25 = BugCheckParameter3_4;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(v26);
        if ( KiIrqlFlags )
        {
          LOBYTE(v24) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
        }
        __writecr8(CurrentIrql);
        v26 += 22;
        BugCheckParameter3_4 = --v25;
      }
      while ( v25 );
      v34 = (_WORK_QUEUE_ITEM *)(a1 + 16112);
      if ( v27 )
      {
        if ( v39 )
        {
          *(_QWORD *)(a1 + 16144) = v39;
          *(_DWORD *)(a1 + 16152) = -1073741566;
          *(_QWORD *)(a1 + 16128) = MiLdwPopupWorker;
          *(_QWORD *)(a1 + 16136) = a1 + 16112;
          v34->List.Flink = 0LL;
          ExQueueWorkItem(v34, DelayedWorkQueue);
          ++dword_140E2D970;
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(a1 + 16156), 0);
        }
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 16156), 0);
        if ( !v43 )
        {
          KeBugCheckEx(v18, *(_QWORD *)(a1 + 19392), BugCheckParameter2, BugCheckParameter3, v36);
        }
      }
    }
  }
}
