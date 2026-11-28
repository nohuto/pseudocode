/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFailedEventArgs@345@@Z @ 0x1802788D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18010B564 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        HANDLE *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a3)
{
  (*(void (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
    a3,
    (char *)this + 24);
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)(this - 3));
  SetEvent(this[2]);
  return 0LL;
}
