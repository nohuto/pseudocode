/*
 * XREFs of ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     _anonymous_namespace_::IsBrailleFodConnectivityError
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned __int8 v7; // cl
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  char v11; // di

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EDD0, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 216);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EDA0, v6) )
  {
    v7 = *((_BYTE *)this + 218);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EE60, v9) )
  {
    return SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
             (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this - 32),
             a3);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EE18, v10) )
  {
    if ( !*((_BYTE *)this + 218)
      || (v11 = 1, *((_DWORD *)this + 56) != 1)
      || anonymous_namespace_::IsBrailleFodConnectivityError(*((_DWORD *)this + 55)) )
    {
      v11 = 0;
    }
    v7 = v11;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
