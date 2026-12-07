/*
 * XREFs of ?get_SplashScreen@?$produce@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@6@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgs>::get_SplashScreen(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  __int64 v3; // rbx
  winrt::impl::implements_delegate_base *v4; // rbx
  __int64 (__fastcall *v5)(winrt::impl::implements_delegate_base *); // rax

  *a2 = 0LL;
  v3 = a1 + 96;
  if ( !a1 )
  {
    v3 = 128LL;
  }
  v4 = *(winrt::impl::implements_delegate_base **)v3;
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *))(*(_QWORD *)v4 + 8LL);
    if ( v5 == winrt::impl::implements_delegate_base::increment_reference )
    {
      winrt::impl::implements_delegate_base::increment_reference(v4);
    }
    else
    {
      v5(v4);
    }
  }
  *a2 = v4;
  return 0LL;
}
