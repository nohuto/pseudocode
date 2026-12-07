/*
 * XREFs of GreUnlockPointer
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 */

void __fastcall GreUnlockPointer(__int64 a1, __int64 a2, __int64 a3)
{
  GreReleaseSemaphoreExclusive<4,PDEVOBJ>(a1, a2, a3);
}
