/*
 * XREFs of ?QueryInterface@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?MarshalObjectToPropertySet@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAXAEBUPropertySet@Collections@Foundation@Windows@6@@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIActivatedEventArgsWithUser@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UILaunchActivatedEventArgs2@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIPrelaunchActivatedEventArgs@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppActivatedEventArgs2@3456@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_32193412@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62467975@@@details@wil@@QEAA_NXZ
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@U13456@UISearchAppHost2@3456@UISearchAppHost3@3456@UISearchAppHost4@3456@UISearchAppHost5@3456@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::QueryInterface(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  void *v9; // rax

  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62467975>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62467975>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_32193412>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_32193412>::GetImpl'::`2'::impl)
    && !*((_BYTE *)this + 136) )
  {
    goto LABEL_8;
  }
  v7 = *(_QWORD *)&a2->Data1
     - winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>;
  if ( *(_QWORD *)&a2->Data1 == winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet> )
  {
    v7 = *(_QWORD *)a2->Data4 - 0xC1B18242E8FBD85LL;
  }
  if ( v7 )
  {
LABEL_8:
    v9 = (void *)(*(__int64 (__fastcall **)(winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *, const struct _GUID *))(*(_QWORD *)this + 48LL))(
                   this,
                   a2);
    *a3 = v9;
    if ( v9 )
    {
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)this);
    }
    else
    {
      return (unsigned int)winrt::impl::root_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>::query_interface_common(
                             (volatile signed __int64 *)this,
                             a2,
                             (__int64 *)a3);
    }
    return v6;
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
