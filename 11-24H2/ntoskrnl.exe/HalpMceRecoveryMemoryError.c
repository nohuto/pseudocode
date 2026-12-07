/*
 * XREFs of HalpMceRecoveryMemoryError
 * Callers:
 *     HalpMceRecoveryRequired
 * Callees:
 *     HalpMceRecoveryMemoryErrorAmd
 *     HalpMceRecoveryMemoryErrorIntel
 */

__int64 __fastcall HalpMceRecoveryMemoryError(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    return HalpMceRecoveryMemoryErrorIntel(a1);
  }
  else
  {
    return HalpMceRecoveryMemoryErrorAmd(a1);
  }
}
