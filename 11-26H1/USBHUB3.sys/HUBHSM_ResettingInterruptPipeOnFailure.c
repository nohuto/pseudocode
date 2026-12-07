/*
 * XREFs of HUBHSM_ResettingInterruptPipeOnFailure
 * Callers:
 *     <none>
 * Callees:
 *     HUBPARENT_ResetInterruptPipe
 */

__int64 __fastcall HUBHSM_ResettingInterruptPipeOnFailure(__int64 a1)
{
  HUBPARENT_ResetInterruptPipe(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
