/*
 * XREFs of ?GetForegroundApplicationRect@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@UtagRECT@@PEAUHWND__@@@std@@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::GetForegroundApplicationRect(
        __int64 a1,
        __int64 a2)
{
  HWND ForegroundWindow; // rdi
  const char *v4; // r9
  tagRECT v5; // xmm0
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ForegroundWindow = GetForegroundWindow();
  Rect = 0LL;
  if ( !GetWindowRect(ForegroundWindow, &Rect) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xD7,
      (__int64)"pcshell\\twinui\\dragdropsimulator\\lib\\dragdropsimulatorcomponent.cpp",
      v4);
  }
  v5 = Rect;
  *(_QWORD *)a2 = ForegroundWindow;
  result = a2;
  *(tagRECT *)(a2 + 8) = v5;
  return result;
}
