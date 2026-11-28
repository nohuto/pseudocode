/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1800D8D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180028898 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseButtonDown(__int64 a1, struct tagPOINT a2)
{
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)(a1 - 48), 1, a2, 0LL);
  return 0LL;
}
