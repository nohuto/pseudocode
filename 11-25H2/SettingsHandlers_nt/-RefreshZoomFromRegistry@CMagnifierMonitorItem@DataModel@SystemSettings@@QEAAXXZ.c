/*
 * XREFs of ?RefreshZoomFromRegistry@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAXXZ @ 0x1800D966C
 * Callers:
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800D76A0 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ @ 0x1800D8E70 (-ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ.c)
 *     ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D8EC0 (-ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV-$basic_string@GU-$cha.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::RefreshZoomFromRegistry(
        SystemSettings::DataModel::CMagnifierMonitorItem *this)
{
  int GlobalMagnification; // eax
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 328) )
  {
    GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification();
  }
  else
  {
    if ( !*((_QWORD *)this + 38) )
      return;
    GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom((const WCHAR *)this + 144);
  }
  if ( GlobalMagnification != *((_DWORD *)this + 70) )
  {
    *((_DWORD *)this + 70) = GlobalMagnification;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803762E8, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803762C8, v5);
  }
}
