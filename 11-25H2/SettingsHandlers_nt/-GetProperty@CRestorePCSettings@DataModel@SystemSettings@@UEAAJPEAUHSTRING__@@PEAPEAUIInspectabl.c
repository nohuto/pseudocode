/*
 * XREFs of ?GetProperty@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180165790
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX@@@details@wil@@QEAA_NXZ @ 0x180166788 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsU.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetProperty(
        SystemSettings::DataModel::CRestorePCSettings *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char IsEnabled; // al
  const WCHAR *v8; // rcx
  struct IInspectable **v9; // r8
  wchar_t *v10; // rcx
  int v11; // eax
  const wchar_t *v12; // rdx
  const unsigned __int16 *v13; // r8
  char v15; // al
  const WCHAR *v16; // rcx

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180389D18, (const unsigned __int16 *)a3) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX>::GetImpl'::`2'::impl);
    v8 = *(const WCHAR **)(*((_QWORD *)this + 11) + 56LL);
    if ( IsEnabled )
    {
      if ( CompareStringOrdinal(v8, -1, L"SystemSettings_Misc_ResetYourPCActionDescription", -1, 0) == 2 )
      {
        v10 = L"SystemSettings_Misc_ResetYourPCAccDescription";
        return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
      }
      v11 = CompareStringOrdinal(
              *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
              -1,
              L"SystemSettings_Misc_RebuildPCActionDescription",
              -1,
              0);
      v10 = L"SystemSettings_Misc_RebuildPCAccDescription";
    }
    else
    {
      v11 = CompareStringOrdinal(v8, -1, L"SystemSettings_Misc_ResetYourPCActionDescription", -1, 0);
      v10 = L"SystemSettings_Misc_ResetYourPCAccDescription";
    }
    v12 = L"SystemSettings_Misc_RollbackYourPCAccDescription";
    goto LABEL_17;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180389E78, v6) )
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 216), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180389E98, v13) )
  {
    v15 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX>::GetImpl'::`2'::impl);
    v16 = *(const WCHAR **)(*((_QWORD *)this + 11) + 56LL);
    if ( v15 )
    {
      if ( CompareStringOrdinal(v16, -1, L"SystemSettings_Misc_ResetYourPCActionDescription", -1, 0) == 2 )
      {
        v10 = L"SystemSettings_Misc_ResetYourPCErrorDescription";
        return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
      }
      v11 = CompareStringOrdinal(
              *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
              -1,
              L"SystemSettings_Misc_RebuildPCActionDescription",
              -1,
              0);
      v10 = L"SystemSettings_Misc_RebuildPCErrorDescription";
    }
    else
    {
      v11 = CompareStringOrdinal(v16, -1, L"SystemSettings_Misc_ResetYourPCActionDescription", -1, 0);
      v10 = L"SystemSettings_Misc_ResetYourPCErrorDescription";
    }
    v12 = L"SystemSettings_Misc_RollbackYourPCErrorDescription";
LABEL_17:
    if ( v11 != 2 )
      v10 = (wchar_t *)v12;
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a3, v9);
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
