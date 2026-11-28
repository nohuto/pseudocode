/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800318D8
 * Callers:
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180031E9C (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035A1C (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     _anonymous_namespace_::GetVersionText @ 0x180038B9C (_anonymous_namespace_--GetVersionText.c)
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x18015BD00 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801FD640 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x180212240 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180212ADC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180218A3C (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig_::_1_::dtor$0 @ 0x180278186 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetGlobalConfig_--_1_--dto.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary_::_1_::dtor$4 @ 0x180278408 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--GetToolSummary_--_1_--.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x1802815AE (_SystemSettings--Personalization--LockScreenWidgetsList--DoGetValueAsyncWork_--_1_--dtor$6.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x180288355 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18002ECBC (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
