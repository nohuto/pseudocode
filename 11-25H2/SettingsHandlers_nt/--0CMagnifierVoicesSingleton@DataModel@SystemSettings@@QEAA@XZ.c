/*
 * XREFs of ??0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF1E0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton__ @ 0x1800122F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_magnifierVoicesSingleton__.c)
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18003BAA0 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003D3C8 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::CMagnifierVoicesSingleton(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&SystemSettings::DataModel::g_magnifierVoicesSingleton);
  SystemSettings::DataModel::g_magnifierVoicesSingleton = (__int64)&SystemSettings::DataModel::CMagnifierVoicesSingleton::`vftable';
  qword_18042E2C8 = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((unsigned __int64)&dword_18042E2D0);
  qword_18042E310 = 0LL;
  return &SystemSettings::DataModel::g_magnifierVoicesSingleton;
}
