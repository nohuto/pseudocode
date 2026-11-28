/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1550
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180026BC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x1800282E8 (-_SampleInput@CEdgeUiInput@@AEAAXXZ.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180028730 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180028888 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18004CCB0 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D7980 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1801D7AA0 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1801D7F0C (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1934 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_SetInputObservation(HWND *this, bool a2)
{
  HWND v4; // rax

  CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)this, a2);
  v4 = this[22];
  if ( a2 )
  {
    if ( !v4 )
      this[22] = (HWND)SetTimer(this[18], 1uLL, 0xC8u, 0LL);
    *((_BYTE *)this + 158) = 0;
    *((_DWORD *)this + 51) = 0x80000000;
    *((_DWORD *)this + 50) = 0x80000000;
    GetAsyncKeyState(1);
    GetAsyncKeyState(2);
    GetAsyncKeyState(4);
  }
  else if ( v4 )
  {
    KillTimer(this[18], 1uLL);
    this[22] = 0LL;
  }
}
