/*
 * XREFs of ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppActivatedEventArgs@3456@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_32193412@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62467975@@@details@wil@@QEAA_NXZ
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@U13456@UISearchAppHost2@3456@UISearchAppHost3@3456@UISearchAppHost4@3456@UISearchAppHost5@3456@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::WindowsUdk::UI::Shell::ISearchAppActivatedEventArgs,void>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int64 *v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax

  v5 = (volatile signed __int64 *)((a1 - 16) & -(__int64)(a1 != 0));
  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62467975>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62467975>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_32193412>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_32193412>::GetImpl'::`2'::impl)
    && !*((_BYTE *)v5 + 136) )
  {
    goto LABEL_2;
  }
  v8 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet> )
  {
    v8 = a2[1] - 0xC1B18242E8FBD85LL;
  }
  if ( v8 )
  {
LABEL_2:
    v7 = (*(__int64 (__fastcall **)(volatile signed __int64 *, _QWORD *))(*v5 + 48))(v5, a2);
    *a3 = v7;
    if ( v7 )
    {
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)v5);
    }
    else
    {
      return (unsigned int)winrt::impl::root_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>::query_interface_common(
                             v5,
                             a2,
                             a3);
    }
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v6;
}
