/*
 * XREFs of ?WindowTabsChanged@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_agile_delegate@U?$TypedEventHandler@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@UWindowTabsChangedEventArgs@23456@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$TypedEventHandler@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@UWindowTabsChangedEventArgs@23456@@Foundation@Windows@1@AEBU2341@@Z
 *     ?add_agile@?$event@U?$TypedEventHandler@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@UWindowTabsChangedEventArgs@23456@@Foundation@Windows@winrt@@@winrt@@AEAA?AUevent_token@2@U?$TypedEventHandler@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@UWindowTabsChangedEventArgs@23456@@Foundation@Windows@2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::WindowTabsChanged(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3)
{
  __int64 v5; // rbx
  winrt::impl::implements_delegate_base **v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v9; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v10; // [rsp+58h] [rbp+10h] BYREF
  PVOID v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a2;
  v5 = a1 + 768;
  if ( !a1 )
  {
    v5 = 800LL;
  }
  AcquireSRWLockExclusive((PSRWLOCK)v5);
  v6 = winrt::impl::make_agile_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Shell::IWindowTabExtension,winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs>>(
         &v9,
         &v10);
  v7 = a1 + 776;
  if ( !a1 )
  {
    v7 = 808LL;
  }
  try
  {
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Shell::IWindowTabExtension,winrt::Windows::Internal::UI::Shell::WindowTabsChangedEventArgs>>::add_agile(
      (RTL_SRWLOCK *)v7,
      &v11,
      v6);
    if ( v5 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v5);
    }
    *a3 = v11;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v9);
  }
  return result;
}
