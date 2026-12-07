/*
 * XREFs of _lambda_289608ebd987c5b0415ede5abb718d2d_::__lambda_289608ebd987c5b0415ede5abb718d2d_
 * Callers:
 *     _winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d____::_1_::dtor$0
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___::_implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___
 *     winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_289608ebd987c5b0415ede5abb718d2d___
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall lambda_289608ebd987c5b0415ede5abb718d2d_::__lambda_289608ebd987c5b0415ede5abb718d2d_(__int64 a1)
{
  __int64 *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (__int64 *)(a1 + 16);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v2);
  }
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decwref(v3);
  }
}
