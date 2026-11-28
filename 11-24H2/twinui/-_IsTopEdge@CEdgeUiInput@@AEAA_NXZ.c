/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800BF7D0
 * Callers:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D7980 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801D82BC (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 34);
  return v1 == 2 || v1 == 8;
}
