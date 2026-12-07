/*
 * XREFs of ?SetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyMousePersistentSetting::SetValue(
        SystemSettings::DataModel::CFindMyMousePersistentSetting *this,
        char a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    pvParam = 0;
    if ( !SystemParametersInfoW(0x2038u, 0, &pvParam, 0) )
    {
      v4 = 2264LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v4,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
               v3);
    }
    if ( a2 )
    {
      v6 = pvParam | 1;
    }
    else
    {
      v6 = pvParam & 0xFFFFFFFE;
    }
    pvParam = v6;
    if ( !SystemParametersInfoW(0x2039u, 0, (PVOID)v6, 3u) )
    {
      v4 = 2273LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v4,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
               v3);
    }
  }
  return 0LL;
}
