/*
 * XREFs of IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180200B64
 * Callers:
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18013AA80 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180193738 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 *     ?GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F85B0 (-GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA-BV-$basic_string@_WU-$char_t.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F9D80 (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180304488 (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1802034DA (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180485FD8 == 1 )
    return 1;
  if ( dword_180485FD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_180485FD8 = 2 - (v1 != 0);
  return result;
}
