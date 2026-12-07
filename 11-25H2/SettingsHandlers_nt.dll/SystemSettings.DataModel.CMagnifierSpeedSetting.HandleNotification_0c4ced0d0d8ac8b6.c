/*
 * XREFs of ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXAEAW4MagnifierSettingNotificationType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::HandleNotification(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        enum MagnifierSettingNotificationType *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  if ( *(_DWORD *)a2 == 5 )
  {
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 8) + 8LL))((char *)this - 64, 0LL);
  }
}
