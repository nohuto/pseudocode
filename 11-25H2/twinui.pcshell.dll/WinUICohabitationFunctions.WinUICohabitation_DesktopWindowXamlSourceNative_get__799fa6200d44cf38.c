/*
 * XREFs of ?WinUICohabitation_DesktopWindowXamlSourceNative_get_WindowHandleWrapper@WinUICohabitationFunctions@@QEBAXPEAUIUnknown@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ??0XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WinUICohabitationFunctions::WinUICohabitation_DesktopWindowXamlSourceNative_get_WindowHandleWrapper(
        HMODULE *this,
        struct IUnknown *a2,
        HWND *a3)
{
  FARPROC ProcAddress; // rax
  const char *v6; // r9
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ProcAddress = GetProcAddress(*this, "WinUICohabitation_DesktopWindowXamlSourceNative_get_WindowHandle");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      v6);
  }
  v7 = ProcAddress(a2, a3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      71LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      (const char *)(unsigned int)v7,
      v8);
  }
}
