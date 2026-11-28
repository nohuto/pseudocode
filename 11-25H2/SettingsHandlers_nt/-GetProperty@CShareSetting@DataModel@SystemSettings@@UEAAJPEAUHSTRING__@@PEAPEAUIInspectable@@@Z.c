/*
 * XREFs of ?GetProperty@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180116060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::GetProperty(
        SystemSettings::DataModel::CShareSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  unsigned __int8 v8; // cl
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r8d

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373928, v6) )
  {
    v8 = *((_BYTE *)this + 248);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EDA0, v7)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364DB0, v9) )
  {
    v8 = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E260, v10) )
    return SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3, v11);
  else
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
}
