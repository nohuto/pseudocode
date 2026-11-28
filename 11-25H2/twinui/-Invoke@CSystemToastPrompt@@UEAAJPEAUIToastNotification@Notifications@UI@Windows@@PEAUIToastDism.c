/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDismissedEventArgs@345@@Z @ 0x1800CDF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18010B564 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        CSystemToastPrompt *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastDismissedEventArgs *a3)
{
  __int64 v3; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a3;
  v6 = 0;
  if ( (*(int (__fastcall **)(struct Windows::UI::Notifications::IToastDismissedEventArgs *, int *))(v3 + 48))(a3, &v6) >= 0 )
  {
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        *((_DWORD *)this + 13) = 2;
      }
      else if ( v6 == 1 )
      {
        *((_DWORD *)this + 13) = 3;
      }
    }
    else
    {
      *((_DWORD *)this + 13) = 1;
    }
  }
  *((_DWORD *)this + 8) = 0;
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)((char *)this - 16));
  SetEvent(*((HANDLE *)this + 3));
  return 0LL;
}
