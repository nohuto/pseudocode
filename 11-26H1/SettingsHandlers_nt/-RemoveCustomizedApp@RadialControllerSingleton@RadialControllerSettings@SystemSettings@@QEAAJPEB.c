/*
 * XREFs of ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x180213960
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1801FAFC0 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18020B334 (--$_Eqrange@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z @ 0x180212FD0 (-Notify@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemS.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180214214 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1802142BC (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@PEAU12@@2@@Z @ 0x1802157D8 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UR.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180215884 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomizedApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2)
{
  int v5; // [rsp+28h] [rbp-41h]
  __int128 v6; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v8; // [rsp+50h] [rbp-19h]
  __int128 v9; // [rsp+60h] [rbp-9h]
  char v10; // [rsp+70h] [rbp+7h]
  __int16 v11; // [rsp+71h] [rbp+8h]
  char v12; // [rsp+73h] [rbp+Ah]
  int v13; // [rsp+74h] [rbp+Bh]
  __int64 v14[2]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp+1Fh] BYREF

  v7[1] = a2;
  v11 = 0;
  v12 = 0;
  v7[0] = 5LL;
  v10 = 0;
  v13 = -1;
  v8 = 0LL;
  v9 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
    (__int64)this,
    (__int64)L"RadialControllerCustomizedAppsCollection",
    (__int64)v7);
  v5 = v13;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x21Bu,
    "RemoveCustomizedApp: appId=%ws, notificationIndex=%d",
    a2,
    v5);
  if ( v13 >= 0 )
  {
    LODWORD(v7[0]) = 4;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
      (__int64)this,
      (__int64)L"RadialControllerCustomizedAppsCollection",
      (__int64)v7);
    std::wstring::wstring((__int64)v15, (__int64)a2);
    v6 = *(_OWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Eqrange<std::wstring>(
                      (__int64 *)this + 44,
                      v14,
                      (__int64)v15);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Erase(
      (char *)this + 352,
      &v6);
    std::wstring::_Tidy_deallocate((__int64)v15);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    std::wstring::wstring((__int64)v15, (__int64)a2);
    v6 = *(_OWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Eqrange<std::wstring>(
                      (__int64 *)this + 50,
                      v14,
                      (__int64)v15);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Erase(
      (char *)this + 400,
      &v6);
    std::wstring::_Tidy_deallocate((__int64)v15);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(this);
  }
  return 0LL;
}
