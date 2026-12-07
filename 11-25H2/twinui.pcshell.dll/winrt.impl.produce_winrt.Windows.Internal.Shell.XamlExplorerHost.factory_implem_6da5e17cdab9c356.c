/*
 * XREFs of ?get_Current@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplicationStatics>::get_Current(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  winrt::impl::implements_delegate_base **v3; // rax
  winrt::impl::implements_delegate_base *v4; // rcx
  winrt::impl::implements_delegate_base *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::Current(
         (_RTL_RUN_ONCE *)((a1 - 24) & -(__int64)(a1 != 0)),
         &v6);
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
  }
  return 0LL;
}
