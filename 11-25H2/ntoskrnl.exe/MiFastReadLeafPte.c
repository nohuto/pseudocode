/*
 * XREFs of MiFastReadLeafPte
 * Callers:
 *     MiMakeHyperRangeAccessible
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 */

__int64 __fastcall MiFastReadLeafPte(unsigned __int64 a1, __int64 *a2)
{
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *MmInternal; // rcx
  _DWORD *v6; // rdi

  v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( (MiFlags & 0x800000) != 0 && MmInternal && (v6 = MmInternal + 80, !MmInternal[80]) )
  {
    *v6 = 2;
    *a2 = MI_READ_PTE_LOCK_FREE(v3);
    *v6 = 0;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 3221225473LL;
  }
}
