/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ
 * Callers:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 34);
  return v1 == 2 || v1 == 8;
}
