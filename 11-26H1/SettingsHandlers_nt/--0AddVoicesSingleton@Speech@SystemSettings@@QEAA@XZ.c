/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800DBC2C
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x1800066E0 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002CB38 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18002CB68 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ??0?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DB4A0 (--0-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800DBA3C (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>();
  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_1803A7048 = 0LL;
  xmmword_1803A7050 = 0LL;
  xmmword_1803A7060 = 0LL;
  qword_1803A7070 = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)&unk_1803A7078);
  xmmword_1803A70B8 = 0LL;
  qword_1803A70C8 = 0LL;
  qword_1803A70D0 = 7LL;
  LOWORD(xmmword_1803A70B8) = 0;
  std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>((__int64)&unk_1803A70D8);
  qword_1803A7118 = 0LL;
  xmmword_1803A7120 = 0LL;
  qword_1803A7130 = 0LL;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_1803A7138);
  dword_1803A6F68 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
