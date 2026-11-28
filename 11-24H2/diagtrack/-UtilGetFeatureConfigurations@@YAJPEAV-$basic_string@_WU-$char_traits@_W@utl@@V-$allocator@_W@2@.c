/*
 * XREFs of ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F34E0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F22A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ??$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@1@@Z @ 0x1800F3728 (--$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windo.c)
 *     WPP_SF_d @ 0x180198EE4 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D8204 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$.c)
 *     ??$replace@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@YAPEAPEAUIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@AEAV?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@0@@Z @ 0x1802E88A8 (--$replace@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urele.c)
 *     ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1802E8954 (--1-$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UtilGetFeatureConfigurations(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  HRESULT v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING *); // rdi
  _QWORD *v8; // rax
  __int64 v9; // rdx
  WCHAR *StringRawBuffer; // rax
  __int64 v11; // rcx
  HSTRING v13; // [rsp+20h] [rbp-40h] BYREF
  char v14; // [rsp+29h] [rbp-37h]
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF

  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 1;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>(&v15);
    v4 = utl::replace<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v15);
    string = 0LL;
    v5 = WindowsCreateStringReference(
           L"Windows.Internal.Flighting.FeatureConfiguration.FeatureConfigurationsManager",
           0x4Cu,
           &hstringHeader,
           &string);
    if ( v5 < 0 )
      RaiseException(v5, 1u, 0, 0LL);
    v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager>(
           string,
           v4);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          141LL,
          &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids,
          (unsigned int)v3);
      goto LABEL_23;
    }
    v13 = 0LL;
    v6 = v15;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 64LL);
    WindowsDeleteString(0LL);
    v13 = 0LL;
    v3 = v7(v6, &v13);
    if ( v3 >= 0 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v13, 0LL);
      if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, StringRawBuffer) )
      {
        WindowsDeleteString(v13);
        v13 = 0LL;
        v3 = 0;
        goto LABEL_23;
      }
      v3 = -2147024882;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
LABEL_17:
        WindowsDeleteString(v13);
        v13 = 0LL;
LABEL_23:
        utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v15);
        RoUninitialize(v11);
        return (unsigned int)v3;
      }
      v9 = 143LL;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_17;
      v9 = 142LL;
    }
    WPP_SF_d(v8[2], v9, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids, (unsigned int)v3);
    goto LABEL_17;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      140LL,
      &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids,
      (unsigned int)v2);
  return (unsigned int)v3;
}
