/*
 * XREFs of ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x1801F95A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::Destroy(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !PostMessageW(*((HWND *)this - 1), *((_DWORD *)this + 20), 0LL, 0LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x74,
      (int)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
      v1);
}
