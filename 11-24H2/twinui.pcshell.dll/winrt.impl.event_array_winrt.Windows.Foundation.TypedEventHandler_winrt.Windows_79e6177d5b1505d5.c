/*
 * XREFs of ??1?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@USize@Foundation@Windows@5@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@USize@Foundation@Windows@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::Windows::Foundation::Size>>::~event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::Windows::Foundation::Size>>(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 8);
  v2 = (__int64 *)(a1 + 8 * (*(unsigned int *)(a1 + 4) + 1LL));
  while ( v1 != v2 )
  {
    if ( *v1 )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v1);
    }
    ++v1;
  }
  return result;
}
