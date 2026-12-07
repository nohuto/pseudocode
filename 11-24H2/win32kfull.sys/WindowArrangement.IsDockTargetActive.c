/*
 * XREFs of ?IsDockTargetActive@WindowArrangement@@YA_NW4THRESHOLD_SELECTOR@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall WindowArrangement::IsDockTargetActive(__int64 a1, int a2)
{
  return *(_BYTE *)(a2 + *(_QWORD *)(W32GetUserSessionState(a1) + 50960) + 4LL * (int)a1) != 0;
}
