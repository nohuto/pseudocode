/*
 * XREFs of ?SetAutoForegroundTargetWindow@ShellHotkeyRegistrationImpl@@UEAAJUWindowId@UI@Windows@@@Z @ 0x1800BD4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ @ 0x1800BD4CC (-UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ.c)
 */

__int64 __fastcall ShellHotkeyRegistrationImpl::SetAutoForegroundTargetWindow(
        ShellHotkeyRegistrationImpl *a1,
        __int64 a2)
{
  *((_QWORD *)a1 + 5) = a2;
  ShellHotkeyRegistrationImpl::UpdateRegistration(a1);
  return 0LL;
}
