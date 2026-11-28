/*
 * XREFs of ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003FE08
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x180056150 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802AB968 (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802ADD5C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x1802ADE08 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x1802AE220 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 *     ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WPEAPEA_W@Z @ 0x1802AE2CC (-GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x1802AEA40 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x1802AEAD8 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     ?SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_W1@Z @ 0x1802AEB78 (-SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x1802AEC10 (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x1802AED94 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableReader.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802C7724 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802C7954 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     _WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry_::_1_::dtor$0 @ 0x1802E3037 (_WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry_--_1_--dtor$0.c)
 *     _InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag_::_1_::dtor$0 @ 0x1802E30F7 (_InputProfileMobileDataHelper--GetMethodIDFromInputProfileTag_--_1_--dtor$0.c)
 *     _InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag_::_1_::dtor$0 @ 0x1802E3393 (_InputProfileMobileDataHelper--GetInputProfileTagFromLanguageTag_--_1_--dtor$0.c)
 *     _InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag_::_1_::dtor$1 @ 0x1802E33A5 (_InputProfileMobileDataHelper--GetInputProfileTagFromLanguageTag_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

__int64 __fastcall std::wstring::_Tidy_deallocate(__int64 a1)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 > 7 )
  {
    v3 = *(void **)a1;
    v5 = 2 * v1 + 2;
    Block = v3;
    if ( v5 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v5);
      v3 = Block;
    }
    operator delete(v3);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
