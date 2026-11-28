/*
 * XREFs of ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x18000F2B0
 * Callers:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x18000F070 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CEdgeUiInput::GetListenerHwnd(CEdgeUiInput *this)
{
  return (HWND)*((_QWORD *)this + 15);
}
