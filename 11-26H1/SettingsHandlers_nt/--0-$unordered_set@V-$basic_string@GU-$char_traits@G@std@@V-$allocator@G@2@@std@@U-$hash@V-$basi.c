/*
 * XREFs of ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18002CB68
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton__ @ 0x1800056D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_magnifierVoicesSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton__ @ 0x180005E50 (SystemSettings--DataModel--_dynamic_initializer_for__g_narratorVoicesSingleton__.c)
 *     _lambda_1757fd2f0ee4a88eb447f114cd667451_::operator() @ 0x180030220 (_lambda_1757fd2f0ee4a88eb447f114cd667451_--operator().c)
 *     _lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator() @ 0x1800303F4 (_lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator().c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F9A8 (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800890F4 (-_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800CFE00 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800DBC2C (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18002C5C8 (--0-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_Uha.c)
 */

__int64 __fastcall std::unordered_set<std::wstring>::unordered_set<std::wstring>(__int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
    a1,
    &v3);
  return a1;
}
