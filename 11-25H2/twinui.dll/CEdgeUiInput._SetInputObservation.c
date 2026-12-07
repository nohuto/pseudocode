/*
 * XREFs of ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z
 * Callees:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z
 */

void __fastcall CEdgeUiInput::_SetInputObservation(HWND *this, char a2)
{
  HWND v4; // rax

  CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)this, a2);
  v4 = this[22];
  if ( a2 )
  {
    if ( !v4 )
    {
      this[22] = (HWND)SetTimer(this[18], 1uLL, 0xC8u, 0LL);
    }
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
