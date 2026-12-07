/*
 * XREFs of ?get_ThemeManager@?$produce@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@UIFocusSessionComponent@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent,winrt::Windows::Internal::Shell::IFocusSessionComponent>::get_ThemeManager(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  __int64 v3; // rbx
  winrt::impl::implements_delegate_base *v4; // rbx
  __int64 (__fastcall *v5)(winrt::impl::implements_delegate_base *); // rax

  *a2 = 0LL;
  v3 = a1 + 8;
  if ( !a1 )
  {
    v3 = 96LL;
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
