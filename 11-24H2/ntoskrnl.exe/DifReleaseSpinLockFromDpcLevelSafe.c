/*
 * XREFs of DifReleaseSpinLockFromDpcLevelSafe
 * Callers:
 *     DifObjTrkInsertItem
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall DifReleaseSpinLockFromDpcLevelSafe(unsigned __int8 *a1, __int64 a2)
{
  LONG *v3; // rcx
  unsigned __int8 result; // al
  unsigned __int64 v5; // rdi

  v3 = DifObjTrkContext;
  result = a1[1];
  if ( (result & 2) != 0 )
  {
    if ( (result & 4) != 0 )
    {
      *((_QWORD *)DifObjTrkContext + 1) = 0LL;
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(DifObjTrkContext);
    }
    a1[1] &= ~2u;
    result = a1[1];
  }
  if ( (result & 1) != 0 )
  {
    v5 = *a1;
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = *a1;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v5);
    a1[1] &= ~1u;
    *a1 = 0;
  }
  return result;
}
