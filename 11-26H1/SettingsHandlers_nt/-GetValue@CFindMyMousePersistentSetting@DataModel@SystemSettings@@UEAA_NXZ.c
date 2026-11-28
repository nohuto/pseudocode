/*
 * XREFs of ?GetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006E400
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ @ 0x1800729B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@w.c)
 */

bool __fastcall SystemSettings::DataModel::CFindMyMousePersistentSetting::GetValue(
        SystemSettings::DataModel::CFindMyMousePersistentSetting *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    return 0;
  pvParam = 0;
  SystemParametersInfoW(0x2038u, 0, &pvParam, 0);
  return pvParam & 1;
}
