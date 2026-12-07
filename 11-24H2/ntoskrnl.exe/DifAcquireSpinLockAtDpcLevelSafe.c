/*
 * XREFs of DifAcquireSpinLockAtDpcLevelSafe
 * Callers:
 *     DifObjTrkInsertItem
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall DifAcquireSpinLockAtDpcLevelSafe(__int64 a1)
{
  PEX_SPIN_LOCK v1; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  char v4; // cl
  unsigned __int8 CurrentIrql; // si

  v1 = DifObjTrkContext;
  CurrentThread = KeGetCurrentThread();
  *(_WORD *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 4;
  v4 = 4;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(a1 + 1) |= 1u;
    v4 = *(_BYTE *)(a1 + 1);
    *(_BYTE *)a1 = CurrentIrql;
  }
  if ( *((struct _KTHREAD **)v1 + 1) != CurrentThread && (v4 & 2) == 0 )
  {
    if ( (v4 & 4) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v1);
      *((_QWORD *)v1 + 1) = CurrentThread;
    }
    else
    {
      ExAcquireSpinLockSharedAtDpcLevel(v1);
    }
    *(_BYTE *)(a1 + 1) |= 2u;
  }
}
