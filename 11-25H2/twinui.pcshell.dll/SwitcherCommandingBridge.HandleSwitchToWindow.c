/*
 * XREFs of ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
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
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
winrt::Windows::Foundation::Collections::ValueSet *__fastcall SwitcherCommandingBridge::HandleSwitchToWindow(
        __int64 a1,
        winrt::Windows::Foundation::Collections::ValueSet *a2,
        __int64 *a3)
{
  void *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, __int64, __int64 *); // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 *v14; // rbx
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  void *ppvOut; // [rsp+90h] [rbp+40h] BYREF
  winrt::Windows::Foundation::Collections::ValueSet *v20; // [rsp+98h] [rbp+48h]
  __int64 v21; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
  winrt::hstring::hstring((winrt::hstring *)&ppvOut, L"WindowId");
  v16 = 0LL;
  if ( *a3
    && (v6 = ppvOut,
        v17[0] = (__int64)ppvOut,
        winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
          (__int64 **)a3,
          v17)) )
  {
    v17[0] = (__int64)v6;
    v7 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                      a3,
                      (winrt *)&v22,
                      v17);
    if ( *v7 )
    {
      v8 = winrt::impl::unbox_value_type_or<__int64,__int64,winrt::Windows::Foundation::IInspectable const &,__int64 const &>(
             v7,
             (__int64)&v16);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v22);
    }
  }
  else
  {
    v8 = 0LL;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&ppvOut);
  LOBYTE(ppvOut) = 0;
  v21 = 0LL;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v21);
  if ( v10(v9, v8, &v21) >= 0 )
  {
    if ( !(unsigned int)CanCurrentThreadChangeForeground(v12, v11) )
    {
      ppvOut = 0LL;
      wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 48),
             &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
             &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
             &ppvOut) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            431LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchercommandingbridge.cpp",
            (const char *)(unsigned int)v13);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    LOBYTE(ppvOut) = (*(int (__fastcall **)(__int64))(*(_QWORD *)v21 + 56LL))(v21) >= 0;
  }
  winrt::Windows::Foundation::Collections::ValueSet::ValueSet(a2);
  v14 = winrt::box_value<bool,0>(&v22, (char *)&ppvOut);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"Result");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v17,
    (struct IInspectableVtbl *)v14);
  if ( v22 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v22);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  return a2;
}
