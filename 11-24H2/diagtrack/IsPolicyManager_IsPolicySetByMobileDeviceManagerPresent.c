/*
 * XREFs of IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18019C644
 * Callers:
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x1800C8944 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017B084 (-GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA-BV-$basic_string@_WU-$char_t.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180194E18 (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E60F4 (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18030FEB4 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F40A (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180473258 == 1 )
    return 1;
  if ( dword_180473258 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_180473258 = 2 - (v1 != 0);
  return result;
}
