/*
 * XREFs of InitRotationManager
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 InitRotationManager()
{
  _DWORD *Pool2; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  _DWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int8 v7; // [rsp+30h] [rbp+8h]

  if ( (Feature_BrokeredDisplays_RotMgr__private_featureState & 0x10) == 0 )
  {
    v7 = Feature_BrokeredDisplays_RotMgr__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor,
      Feature_BrokeredDisplays_RotMgr__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v7,
      3,
      (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'mtrU');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = 0;
    Pool2[3] = 0;
    Pool2[4] = 0;
    Pool2[5] = 0;
    Pool2[6] = 0;
    Pool2[8] = 0;
    Pool2[9] = 0;
    Pool2[7] = 1;
    *(_QWORD *)Pool2 = &CDispBrokerRotationMgr::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v2, v1) + 53584) = v3;
  return *(_QWORD *)(W32GetUserSessionState(v5, v4) + 53584) == 0LL ? 0xC0000017 : 0;
}
