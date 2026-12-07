/*
 * XREFs of ?OnSingletonDeinit@ColorFilteringSettingState@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::OnSingletonDeinit(
        SystemSettings::DataModel::ColorFilteringSettingState *this)
{
  _BYTE *v1; // rdi

  v1 = (char *)this + 264;
  if ( *((_BYTE *)this + 264) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      (__int64)&off_18041A6C0,
      (RTL_SRWLOCK *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)));
    *v1 = 0;
  }
}
