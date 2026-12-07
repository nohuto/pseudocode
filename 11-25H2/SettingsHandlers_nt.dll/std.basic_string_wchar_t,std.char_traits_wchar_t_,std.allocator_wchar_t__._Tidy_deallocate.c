/*
 * XREFs of ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WPEAPEA_W@Z
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z
 *     ?SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_W1@Z
 *     _InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag_::_1_::dtor$0
 *     _InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag_::_1_::dtor$1
 *     _InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag_::_1_::dtor$0
 *     _WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry_::_1_::dtor$0
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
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
