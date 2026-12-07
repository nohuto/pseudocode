/*
 * XREFs of ?UnsubscribeFromServices@immersive_shell_component@winrt@@EEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?unsubscribe_from_services@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@ImeContextMenuManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::immersive_shell_component::UnsubscribeFromServices(
        winrt::immersive_shell_component *this,
        struct IServiceProvider *a2)
{
  winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager *v2; // rcx
  void (*v3)(void); // rax
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v2 = (winrt::immersive_shell_component *)((char *)this - 16);
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
    if ( (char *)v3 == (char *)winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager::unsubscribe_from_services )
    {
      winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager::unsubscribe_from_services(v2, a2);
    }
    else if ( (char *)v3 == (char *)winrt::Windows::Internal::Shell::implementation::AppBackupListener::unsubscribe_from_services )
    {
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::unsubscribe_from_services(v2, a2);
    }
    else
    {
      v3();
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16D,
                           (unsigned int)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
                           v4);
  }
  return result;
}
