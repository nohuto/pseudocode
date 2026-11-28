/*
 * XREFs of ?SetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180070E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ @ 0x1800729B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@w.c)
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

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    pvParam = 0;
    if ( !SystemParametersInfoW(0x2038u, 0, &pvParam, 0) )
    {
      v4 = 2190LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v4,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
               v3);
    }
    if ( a2 )
      v6 = pvParam | 1;
    else
      v6 = pvParam & 0xFFFFFFFE;
    pvParam = v6;
    if ( !SystemParametersInfoW(0x2039u, 0, (PVOID)v6, 3u) )
    {
      v4 = 2199LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v4,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
               v3);
    }
  }
  return 0LL;
}
