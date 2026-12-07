/*
 * XREFs of IsCflGetScenarioDataPresent
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsCflGetScenarioDataPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CE6B8 == 1 )
  {
    return 1;
  }
  if ( dword_1804CE6B8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803D6F00, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804CE6B8 = 2 - (Present != 0);
  return result;
}
