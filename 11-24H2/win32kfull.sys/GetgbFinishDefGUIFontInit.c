/*
 * XREFs of GetgbFinishDefGUIFontInit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgbFinishDefGUIFontInit(int a1, int a2)
{
  return *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24128LL;
}
