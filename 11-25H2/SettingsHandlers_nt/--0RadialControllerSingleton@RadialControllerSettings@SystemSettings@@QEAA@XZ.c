/*
 * XREFs of ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180267544
 * Callers:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026A138 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C08C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800AD198 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180266C60 (--0-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettin.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802670D0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267270 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x1802672AC (--0-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180267624 (--0RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18026B190 (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
void *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>();
  qword_1804338E0 = &SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  qword_1804339C8 = 0LL;
  qword_1804339D0 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)&unk_1804339D8);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((__int64)&unk_180433A70);
  wil::cloud_store::cloud_store((__int64)&unk_180433AA0);
  qword_180433AC8 = 0LL;
  std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(qword_180433AD0);
  qword_180433AE0 = 0LL;
  Windows::Data::Input::RadialControllerTool::RadialControllerTool((Windows::Data::Input::RadialControllerTool *)&unk_180433AE8);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x56u,
    (const char *)&MultiByteStr);
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)&qword_1804338E0);
  if ( Handles < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      88LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  return &qword_1804338E0;
}
