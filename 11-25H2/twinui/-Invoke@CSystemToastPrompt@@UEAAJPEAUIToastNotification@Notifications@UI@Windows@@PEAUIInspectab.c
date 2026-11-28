/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180278880
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18010B564 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        CSystemToastPrompt *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct IInspectable *a3)
{
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 10) = 0;
  SetForegroundWindow(*((HWND *)this + 8));
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)((char *)this - 8));
  SetEvent(*((HANDLE *)this + 4));
  return 0LL;
}
