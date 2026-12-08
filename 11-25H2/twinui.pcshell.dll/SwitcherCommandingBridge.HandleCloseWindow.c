/*
 * XREFs of ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 * Callers:
 *     ?OnConversationRequest@SwitcherCommandingBridge@@AEAAXAEBUConversationRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 * Callees:
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z
 *     ??$unbox_value_type_or@_J_JAEBUIInspectable@Foundation@Windows@winrt@@AEB_J@impl@winrt@@YA_JAEBUIInspectable@Foundation@Windows@1@AEB_J@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
winrt::Windows::Foundation::Collections::ValueSet *__fastcall SwitcherCommandingBridge::HandleCloseWindow(
        __int64 a1,
        winrt::Windows::Foundation::Collections::ValueSet *a2,
        __int64 *a3)
{
  volatile signed __int32 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, __int64, _QWORD); // rbx
  __int64 *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+A0h] [rbp+40h] BYREF
  winrt::Windows::Foundation::Collections::ValueSet *v16; // [rsp+A8h] [rbp+48h]
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+58h] BYREF

  v16 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
  winrt::hstring::hstring((winrt::hstring *)&v15, L"WindowId");
  v13 = 0LL;
  if ( *a3
    && (v6 = v15,
        v14[0] = (__int64)v15,
        winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
          (__int64 **)a3,
          v14)) )
  {
    v14[0] = (__int64)v6;
    v7 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                      a3,
                      (winrt *)&v18,
                      v14);
    if ( *v7 )
    {
      v8 = winrt::impl::unbox_value_type_or<__int64,__int64,winrt::Windows::Foundation::IInspectable const &,__int64 const &>(
             v7,
             (__int64)&v13);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v18 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
    }
  }
  else
  {
    v8 = 0LL;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  LOBYTE(v15) = 0;
  v17 = 0LL;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v17);
  if ( v10(v9, v8, &v17) >= 0 )
  {
    LOBYTE(v15) = (int)ApplicationViewHelpers::CloseView(v17, *(IUnknown **)(a1 + 40), 7, 8, 3) >= 0;
  }
  winrt::Windows::Foundation::Collections::ValueSet::ValueSet(a2);
  v11 = winrt::box_value<bool,0>(&v18, (char *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"Result");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v14,
    (struct IInspectableVtbl *)v11);
  if ( v18 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return a2;
}
