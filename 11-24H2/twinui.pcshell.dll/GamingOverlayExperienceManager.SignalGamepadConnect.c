/*
 * XREFs of ?SignalGamepadConnect@GamingOverlayExperienceManager@@AEAAXUhstring@winrt@@0@Z
 * Callers:
 *     ?OnUINavigationControllerAdded@GamingOverlayExperienceManager@@AEAAXUIInspectable@Foundation@Windows@winrt@@AEBUUINavigationController@Input@Gaming@45@@Z
 * Callees:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??$call_factory_cast@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@ZUGuidHelper@452@U3452@V_lambda_ea5e3329626312b463edf2c9eea0dadc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ea5e3329626312b463edf2c9eea0dadc_@@@Z
 *     ??$GamepadConnect@AEAUguid@winrt@@@GamingOverlayTelemetry@@SAXAEAUguid@winrt@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
void __fastcall GamingOverlayExperienceManager::SignalGamepadConnect(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rcx
  WCHAR *v6; // rbx
  WCHAR *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  WCHAR *v10; // rdx
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int64 *v14; // rcx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-49h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-31h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-29h] BYREF
  _DWORD v20[4]; // [rsp+48h] [rbp-21h] BYREF
  __int64 *v21; // [rsp+58h] [rbp-11h]
  __int64 *v22; // [rsp+60h] [rbp-9h]
  __int64 *v23; // [rsp+68h] [rbp-1h]
  __int64 *v24; // [rsp+70h] [rbp+7h]
  void *Src[2]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v26; // [rsp+88h] [rbp+1Fh]
  unsigned __int64 v27; // [rsp+90h] [rbp+27h]
  __int128 v28; // [rsp+98h] [rbp+2Fh] BYREF

  v22 = a2;
  v23 = a3;
  std::wstring::wstring((char **)Src, L"ms-gamebar://gamepadConnect");
  winrt::impl::call_factory_cast<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &),winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics,_lambda_ea5e3329626312b463edf2c9eea0dadc_>(&v28);
  std::wstring::append(Src, L"?CorrelationId=", 0xFuLL);
  v5 = *(_QWORD *)winrt::to_hstring((winrt::hstring *)&v16, (unsigned int *)&v28);
  v6 = (WCHAR *)&pvData;
  if ( v5 )
  {
    v7 = *(WCHAR **)(v5 + 16);
    v8 = *(unsigned int *)(v5 + 4);
  }
  else
  {
    v7 = (WCHAR *)&pvData;
    v8 = 0LL;
  }
  std::wstring::append(Src, v7, v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  v9 = *(_QWORD *)winrt::operator+((volatile signed __int32 *)&v15, (__int64)L"&VID=", a2);
  if ( v9 )
  {
    v10 = *(WCHAR **)(v9 + 16);
    v11 = *(unsigned int *)(v9 + 4);
  }
  else
  {
    v10 = (WCHAR *)&pvData;
    v11 = 0LL;
  }
  std::wstring::append(Src, v10, v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  v12 = *(_QWORD *)winrt::operator+((volatile signed __int32 *)&v17, (__int64)L"&PID=", a3);
  if ( v12 )
  {
    v6 = *(WCHAR **)(v12 + 16);
    v13 = *(unsigned int *)(v12 + 4);
  }
  else
  {
    v13 = 0LL;
  }
  std::wstring::append(Src, v6, v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
  v14 = (__int64 *)Src;
  if ( v27 > 7 )
  {
    v14 = (__int64 *)Src[0];
  }
  if ( v26 )
  {
    if ( *((_WORD *)v14 + v26) )
    {
      abort();
    }
    v20[0] = 1;
    v20[1] = v26;
    v21 = v14;
    v19 = v20;
  }
  else
  {
    v19 = 0LL;
  }
  v18 = (__int64 *)&v19;
  v24 = &qword_1809458F8;
  _InterlockedIncrement64(&qword_1809458F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>,
      &v15,
      (__int64 *)&v19);
    _InterlockedDecrement64(&qword_1809458F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809458F8);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
      v14,
      &v15,
      &v18);
  }
  winrt::Windows::System::Launcher::LaunchUriAsync(
    (const struct winrt::Windows::Foundation::Uri *)&v16,
    (__int64 *)&v15);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
  }
  GamingOverlayTelemetry::GamepadConnect<winrt::guid &>(&v28);
  if ( v16 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
  }
  std::wstring::_Tidy_deallocate(Src);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
}
