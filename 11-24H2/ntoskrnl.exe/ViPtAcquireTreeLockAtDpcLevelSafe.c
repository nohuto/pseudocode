/*
 * XREFs of ViPtAcquireTreeLockAtDpcLevelSafe
 * Callers:
 *     VfPtAddStackInfoIfNotExist
 *     VfPtGenerateTraceInformation
 *     VfPtProcessAllocPoolInfo
 *     VfPtProcessFreePoolInfo
 *     ViPtDeleteAvlTrees
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 */

void __fastcall ViPtAcquireTreeLockAtDpcLevelSafe(__int64 a1, __int64 a2)
{
  char v4; // al
  struct _KTHREAD *CurrentThread; // rsi
  LONG *v6; // rcx

  if ( *(struct _KTHREAD **)(a1 + 136) != KeGetCurrentThread() )
  {
    v4 = *(_BYTE *)(a2 + 9);
    if ( (v4 & 2) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v6 = (LONG *)(a1 + 128);
      if ( (v4 & 4) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(v6);
        *(_QWORD *)(a1 + 136) = CurrentThread;
      }
      else
      {
        ExAcquireSpinLockSharedAtDpcLevel(v6);
      }
      *(_BYTE *)(a2 + 9) |= 2u;
      *(_QWORD *)a2 = a1;
    }
  }
}
