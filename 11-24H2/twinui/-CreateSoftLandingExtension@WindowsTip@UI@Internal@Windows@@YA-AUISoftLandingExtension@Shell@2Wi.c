/*
 * XREFs of ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180322A14
 * Callers:
 *     ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x180322980 (-CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x180327670 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x1803288A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA?AV?$optional@Uhstring@winrt@@@std@@AEBU?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@4winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@6@@Z @ 0x1800F4328 (-TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA-AV-$optional@Uhstring@winrt@.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     CoCreateInstance_0 @ 0x180112667 (CoCreateInstance_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180203F24 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1802049E8 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180204AB4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x18031ECFC (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18031FC78 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180320BD8 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ @ 0x180320C3C (--1-$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ.c)
 *     ??R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x180321380 (--R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@Applic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
LPVOID *__fastcall Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(LPVOID *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  HRESULT v4; // eax
  void (__fastcall ***v6)(_QWORD, void *, LPVOID *); // [rsp+30h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-61h] BYREF
  LPVOID v8; // [rsp+40h] [rbp-59h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-51h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-49h] BYREF
  int pExceptionObject; // [rsp+58h] [rbp-41h] BYREF
  __int128 v12; // [rsp+60h] [rbp-39h]
  __int128 v13; // [rsp+70h] [rbp-29h] BYREF
  int v14; // [rsp+84h] [rbp-15h] BYREF
  __int64 v15; // [rsp+88h] [rbp-11h] BYREF
  char v16; // [rsp+90h] [rbp-9h]
  __int64 v17; // [rsp+98h] [rbp-1h] BYREF
  __int128 v18; // [rsp+A0h] [rbp+7h]
  __int64 *v19; // [rsp+B0h] [rbp+17h]
  _BYTE v20[32]; // [rsp+B8h] [rbp+1Fh] BYREF
  IID rclsid; // [rsp+D8h] [rbp+3Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"com.microsoft.windows.extension.softlanding");
  v10 = (__int64 *)v20;
  v19 = &qword_1804D2918;
  _InterlockedIncrement64(&qword_1804D2918);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(
      &v10,
      &v9,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_1804D2918);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804D2918);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      v2,
      (__int64)&v9,
      (__int64)&v10);
  }
  v6 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v9, &v6) )
  {
    LODWORD(v17) = 0;
    v18 = 0LL;
    winrt::hresult_error::hresult_error((__int64)&pExceptionObject, 2147500034LL);
    throw (winrt::hresult_error *)&pExceptionObject;
  }
  *(_QWORD *)&v13 = L"ComClassId";
  *((_QWORD *)&v13 + 1) = 10LL;
  v6 = 0LL;
  pExceptionObject = 0;
  v12 = 0LL;
  v3 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), void (__fastcall ****)(_QWORD, void *, LPVOID *)))(*v9)[11])(
         v9,
         &v6);
  winrt::check_hresult((int *)&v8, v3, (__int64)&pExceptionObject);
  if ( v6 )
  {
    ppv = 0LL;
    (**v6)(
      v6,
      &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,
      &ppv);
    v8 = ppv;
  }
  else
  {
    v8 = 0LL;
  }
  Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet((__int64)&v15, &v8, (__int64 *)&v13);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v6);
  if ( !v16 )
  {
    pExceptionObject = 0;
    v12 = 0LL;
    winrt::hresult_error::hresult_error((__int64)&v17, 2147500037LL);
    throw (winrt::hresult_error *)&v17;
  }
  v13 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(&v15, &v17);
  winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&rclsid, (unsigned __int16 **)&v13);
  ppv = 0LL;
  pExceptionObject = 0;
  v12 = 0LL;
  v4 = CoCreateInstance_0(
         &rclsid,
         0LL,
         4u,
         &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>,
         &ppv);
  winrt::check_hresult(&v14, v4, (__int64)&pExceptionObject);
  *a1 = ppv;
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)&v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
  return a1;
}
