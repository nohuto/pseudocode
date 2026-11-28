/*
 * XREFs of IsCflGetScenarioDataPresent @ 0x180117C40
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18039A3F4 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18039A8E4 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18011A557 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCflGetScenarioDataPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CE6B8 == 1 )
    return 1;
  if ( dword_1804CE6B8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"<>", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804CE6B8 = 2 - (v1 != 0);
  return result;
}
