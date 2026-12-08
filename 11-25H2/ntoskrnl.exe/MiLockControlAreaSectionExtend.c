/*
 * XREFs of MiLockControlAreaSectionExtend
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForGate
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiLockControlAreaSectionExtend(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  LONG *v5; // r14
  _QWORD *v6; // r15
  _KLOCK_ENTRY *v7; // rbp
  KIRQL v8; // al
  __int64 *v9; // rcx
  unsigned __int8 v10; // r13
  __int64 *v11; // rax
  __int64 *v13; // r12
  __int64 *v14; // rax
  __int64 v15; // rdx

  CurrentThread = KeGetCurrentThread();
  if ( *(_DWORD *)(a2 + 8) == 16 )
  {
    --CurrentThread->SpecialApcDisable;
  }
  else
  {
    --CurrentThread->KernelApcDisable;
  }
  v5 = (LONG *)(BugCheckParameter2 + 72);
  v6 = (_QWORD *)(a2 + 24);
  while ( 1 )
  {
    v7 = 0LL;
    v8 = ExAcquireSpinLockExclusive(v5);
    v9 = *(__int64 **)(BugCheckParameter2 + 80);
    v10 = v8;
    if ( v9 )
    {
      while ( 1 )
      {
        v13 = v9;
        if ( (*(_DWORD *)(a2 + 8) & (_DWORD)v9[1]) != 0 )
        {
          break;
        }
        v9 = (__int64 *)*v9;
        if ( !v9 )
        {
          goto LABEL_5;
        }
      }
      v14 = KeAbPreAcquire(BugCheckParameter2, 0LL);
      v7 = (_KLOCK_ENTRY *)v14;
      v9 = v13;
      if ( v14 )
      {
        KeAbPreWait((char *)v14, v15);
        v9 = v13;
      }
    }
LABEL_5:
    *(_DWORD *)(a2 + 20) = 0;
    *(_WORD *)(a2 + 16) = 263;
    *(_BYTE *)(a2 + 18) = 6;
    v6[1] = v6;
    *v6 = v6;
    *(_QWORD *)a2 = *(_QWORD *)(BugCheckParameter2 + 80);
    *(_QWORD *)(BugCheckParameter2 + 80) = a2;
    if ( !v9 )
    {
      break;
    }
    MiReleaseSpinLockExclusive(v5, v10);
    KeWaitForGate(a2 + 16, 18, 0);
    if ( v7 )
    {
      KeAbPreAcquire(BugCheckParameter2, v7);
      KeAbPostReleaseEx(BugCheckParameter2, (ULONG_PTR)v7);
    }
  }
  v11 = KeAbPreAcquire(BugCheckParameter2, 0LL);
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  return MiReleaseSpinLockExclusive(v5, v10);
}
