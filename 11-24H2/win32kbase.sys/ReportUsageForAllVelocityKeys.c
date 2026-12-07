/*
 * XREFs of ?ReportUsageForAllVelocityKeys@@YAXXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 */

void ReportUsageForAllVelocityKeys(void)
{
  char CachedFeatureEnabledState; // al
  char v1; // al
  char v2; // al
  char v3; // al
  char v4; // al
  char v5; // al
  char v6; // al
  char v7; // al
  char v8; // al
  char v9; // al

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_GE_EssentialsBundle_P__private_featureState,
                                (__int64)&Feature_GE_EssentialsBundle_P__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_P__private_descriptor,
    CachedFeatureEnabledState,
    1,
    1LL);
  v1 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_GE_EssentialsBundle_Q__private_featureState,
         (__int64)&Feature_GE_EssentialsBundle_Q__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_Q__private_descriptor,
    v1,
    1,
    1LL);
  v2 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_GE_EssentialsBundle_R__private_featureState,
         (__int64)&Feature_GE_EssentialsBundle_R__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_R__private_descriptor,
    v2,
    1,
    1LL);
  v3 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_GE_EssentialsBundle_S__private_featureState,
         (__int64)&Feature_GE_EssentialsBundle_S__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_S__private_descriptor,
    v3,
    1,
    1LL);
  v4 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_GE_EssentialsBundle_T__private_featureState,
         (__int64)&Feature_GE_EssentialsBundle_T__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_T__private_descriptor,
    v4,
    1,
    1LL);
  v5 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_GE_EssentialsBundle_U__private_featureState,
         (__int64)&Feature_GE_EssentialsBundle_U__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_U__private_descriptor,
    v5,
    1,
    1LL);
  v6 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_GE_EssentialsBundle_V__private_featureState,
         (__int64)&Feature_GE_EssentialsBundle_V__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_GE_EssentialsBundle_V__private_descriptor,
    v6,
    1,
    1LL);
  v7 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_VelTest_KM_ControlledByProxy_DBD_2__private_featureState,
         (__int64)&Feature_VelTest_KM_ControlledByProxy_DBD_2__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_VelTest_KM_ControlledByProxy_DBD_2__private_descriptor,
    v7,
    1,
    1LL);
  v8 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_ApplyWindowActionConvergence3__private_featureState,
         (__int64)&Feature_ApplyWindowActionConvergence3__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_ApplyWindowActionConvergence3__private_descriptor,
    v8,
    1,
    1LL);
  v9 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_AgentSessionsWave1__private_featureState,
         (__int64)&Feature_AgentSessionsWave1__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_AgentSessionsWave1__private_descriptor,
    v9,
    1,
    1LL);
}
