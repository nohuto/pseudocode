/*
 * XREFs of ?_EnsureForegroundRight@CMultitaskingViewServiceProvider@@AEAAJ_N@Z
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z
 * Callees:
 *     ?_DismissContextMenuIfPresent@CMultitaskingViewServiceProvider@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActive@ForegroundStaging@@QEAAJXZ
 */

__int64 __fastcall CMultitaskingViewServiceProvider::_EnsureForegroundRight(
        CMultitaskingViewServiceProvider *this,
        char a2)
{
  HWND ForegroundWindow; // rax
  CMultitaskingViewServiceProvider *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow
    && (dwProcessId = 0, GetWindowThreadProcessId(ForegroundWindow, &dwProcessId))
    && dwProcessId == GetCurrentProcessId()
    && !a2
    || (v6 = ForegroundStaging::SetActive((CMultitaskingViewServiceProvider *)((char *)this + 248)), v7 = v6, v6 >= 0) )
  {
    CMultitaskingViewServiceProvider::_DismissContextMenuIfPresent(v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      520LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
