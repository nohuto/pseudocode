/*
 * XREFs of ?GetProperty@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetProperty(
        SystemSettings::DataModel::CRestorePCSettings *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  struct IInspectable **v8; // r8
  const wchar_t *v9; // rdx
  WCHAR *v10; // rcx
  const unsigned __int16 *v11; // r8

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030B478, (const unsigned __int16 *)a3) )
  {
    v7 = CompareStringOrdinal(
           *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
           -1,
           L"SystemSettings_Misc_ResetYourPCActionDescription",
           -1,
           0);
    v9 = L"SystemSettings_Misc_RollbackYourPCAccDescription";
    v10 = L"SystemSettings_Misc_ResetYourPCAccDescription";
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030B518, v6) )
    {
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 216), a3);
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030B538, v11) )
    {
      return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    }
    v7 = CompareStringOrdinal(
           *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
           -1,
           L"SystemSettings_Misc_ResetYourPCActionDescription",
           -1,
           0);
    v9 = L"SystemSettings_Misc_RollbackYourPCErrorDescription";
    v10 = L"SystemSettings_Misc_ResetYourPCErrorDescription";
  }
  if ( v7 != 2 )
  {
    v10 = (WCHAR *)v9;
  }
  return SystemSettings::DataModel::GetResourceStringValue(v10, a3, v8);
}
