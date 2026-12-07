/*
 * XREFs of NdisGetSystemUpTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall NdisGetSystemUpTime(PULONG pSystemUpTime)
{
  *pSystemUpTime = (signed __int64)(SharedUserData.TickCountQuad * (int)ndisTimeIncrement) / 10000;
}
