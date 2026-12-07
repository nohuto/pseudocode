/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$_Construct_n@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@V12@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAX_K$$QEAV?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 *v4; // r11
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 i; // rsi
  const char *v17; // r9
  __int64 result; // rax
  __int128 v19; // [rsp+40h] [rbp-78h] BYREF
  __int64 v20; // [rsp+50h] [rbp-68h]
  _QWORD v21[6]; // [rsp+58h] [rbp-60h] BYREF
  char v22; // [rsp+88h] [rbp-30h]
  __int16 v23; // [rsp+89h] [rbp-2Fh]
  char v24; // [rsp+8Bh] [rbp-2Dh]
  int v25; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int64 v27; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int64 *v28; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 v29; // [rsp+D8h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const wchar_t *)"na",
    377,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 408));
  v4 = *(unsigned __int64 **)(a1 + 400);
  v5 = *v4;
  v19 = 0LL;
  v20 = 0LL;
  v29 = v5;
  v28 = v4;
  v27 = v5;
  v6 = 0LL;
  while ( (unsigned __int64 *)v5 != v4 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(&v27);
    v5 = v27;
  }
  try
  {
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Construct_n<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>,std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>(
      &v19,
      v6,
      &v29,
      (__int64 *)&v28);
    LOBYTE(v7) = v27;
    std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      (__int128 *)v19,
      *((__int128 **)&v19 + 1),
      (__int64)(*((_QWORD *)&v19 + 1) - v19) >> 7,
      v7);
    v8 = *((_QWORD *)&v19 + 1);
    for ( i = v19; i != v8; i += 128LL )
    {
      v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 64);
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 32, v10, v9);
      v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i, v11);
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        (const wchar_t *)"na",
        396,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v12,
        v13,
        v14);
      v21[0] = 1LL;
      v21[3] = 0LL;
      v21[5] = 0LL;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v21[1] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
      v21[2] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 32);
      v21[4] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 64);
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v21);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        v15);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
        a1,
        (__int64)L"RadialControllerCustomizedAppsCollection",
        (__int64)v21);
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy((__int64)&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x19E,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                     v17);
    return (unsigned int)v27;
  }
  return result;
}
