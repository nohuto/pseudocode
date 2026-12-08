/*
 * XREFs of ?MarshalObjectToPropertySet@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAXAEBUPropertySet@Collections@Foundation@Windows@6@@Z
 * Callers:
 *     ?MarshalObjectToPropertySet@?$produce@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@6@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$as@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z
 *     ??$box_value@H$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBH@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_32193412@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62467975@@@details@wil@@QEAA_NXZ
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?QueryInterface@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::MarshalObjectToPropertySet(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *this,
        const struct winrt::Windows::Foundation::Collections::PropertySet *a2)
{
  __int64 *lpVtbl; // rbx
  __int64 *v5; // rbx
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  __int64 *v8; // rbx
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *v9; // rcx
  signed int v10; // eax
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h]
  __int64 v14[5]; // [rsp+48h] [rbp-28h] BYREF
  void *v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v16; // [rsp+A0h] [rbp+30h] BYREF
  void *v17; // [rsp+A8h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_32193412>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_32193412>::GetImpl'::`2'::impl);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v16);
  v12 = *((_QWORD *)this + 11);
  lpVtbl = (__int64 *)winrt::box_value((winrt *)&v15, (const struct winrt::param::hstring *)&v12).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"LaunchSourceTelemetryId");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v16,
    v14,
    lpVtbl);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
  }
  LODWORD(v15) = *((_DWORD *)this + 24);
  v5 = winrt::box_value<int,0>((__int64 *)&v17, &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"ActivationMode");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v16,
    v14,
    v5);
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
  }
  v6 = winrt::box_value<bool,0>((__int64 *)&v15, (char *)this + 136);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"PrelaunchActivated");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v16,
    v14,
    v6);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
  }
  v14[0] = *((_QWORD *)this + 18);
  v7 = (__int64 *)winrt::box_value((winrt *)&v15, (const struct winrt::param::hstring *)v14).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v12, L"Arguments");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v16,
    &v12,
    v7);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
  }
  LODWORD(v15) = *((_DWORD *)this + 31);
  v8 = winrt::box_value<int,0>((__int64 *)&v17, &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"PreviousExecutionState");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v16,
    v14,
    v8);
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
  }
  if ( *((_QWORD *)this + 13) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"SearchBoxPlacement");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      &v16,
      v14,
      (__int64 *)this + 13);
  }
  if ( *((_QWORD *)this + 19) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"Host");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      &v16,
      v14,
      (__int64 *)this + 19);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62467975>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62467975>::GetImpl'::`2'::impl) )
  {
    if ( *((_QWORD *)this + 20) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"ServerSideSelf");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
        &v16,
        v14,
        (__int64 *)this + 20);
    }
    else if ( *((_QWORD *)this + 14) )
    {
      v11 = this;
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)this);
      v17 = 0LL;
      LODWORD(v12) = 0;
      v13 = 0LL;
      v10 = winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::QueryInterface(
              v9,
              &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppActivatedEventArgs>,
              &v17);
      winrt::check_hresult((signed int *)&v15, v10, (unsigned int *)&v12);
      v15 = v17;
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"ServerSideSelf");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
        &v16,
        v14,
        (__int64 *)&v15);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((_QWORD **)&v11);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
}
