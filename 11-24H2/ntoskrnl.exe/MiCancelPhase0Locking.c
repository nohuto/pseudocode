/*
 * XREFs of MiCancelPhase0Locking
 * Callers:
 *     MmPageEntireDriver
 *     MmResetDriverPaging
 * Callees:
 *     MiLockPagableSections
 */

int __fastcall MiCancelPhase0Locking(__int64 a1)
{
  int result; // eax

  if ( (*(_DWORD *)(a1 + 104) & 0x400000) != 0 )
  {
    result = MiLockPagableSections(a1, 0);
    *(_DWORD *)(a1 + 104) &= ~0x400000u;
  }
  return result;
}
