/*
 * XREFs of ?GetCaretPointFromWindowThread@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@PEAUHWND__@@UtagRECT@@@std@@PEAUHWND__@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::GetCaretPointFromWindowThread(
        __int64 a1,
        __int64 a2,
        HWND a3)
{
  DWORD WindowThreadProcessId; // ebx
  HWND hwndCaret; // rcx
  tagGUITHREADINFO pgui; // [rsp+20h] [rbp-68h] BYREF

  WindowThreadProcessId = GetWindowThreadProcessId(a3, 0LL);
  memset_0(&pgui, 0, sizeof(pgui));
  pgui.cbSize = 72;
  if ( GetGUIThreadInfo(WindowThreadProcessId, &pgui) && pgui.hwndCaret )
  {
    ClientToScreen(pgui.hwndCaret, (LPPOINT)&pgui.rcCaret);
    ClientToScreen(pgui.hwndCaret, (LPPOINT)&pgui.rcCaret.right);
    hwndCaret = pgui.hwndCaret;
    *(RECT *)a2 = pgui.rcCaret;
    *(_QWORD *)(a2 + 16) = hwndCaret;
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return a2;
}
