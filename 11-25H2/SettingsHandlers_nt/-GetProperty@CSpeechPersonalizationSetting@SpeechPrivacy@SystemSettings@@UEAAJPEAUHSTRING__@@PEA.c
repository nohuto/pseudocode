/*
 * XREFs of ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012FCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x18012FDF4 (-GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSett.c)
 */

int __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetProperty(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v7; // rcx
  const unsigned __int16 *v8; // r8
  struct IInspectable **v9; // r8
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // ecx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  bool IsHstringEqual; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v6) )
  {
    v9 = a3;
    v10 = L"ActionDescription";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EE48, v8) )
  {
    v9 = a3;
    v10 = (const unsigned __int16 *)&stru_18036EE48;
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EDA0, v11) )
  {
    v13 = *((_DWORD *)this + 62) >> 31;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373928, v12) )
  {
    LOBYTE(v13) = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180383900, v14) )
  {
    v9 = a3;
    v10 = L"Confirmation";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180383950, v16) )
  {
    v9 = a3;
    v10 = (const unsigned __int16 *)&stru_180383950;
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E260, v17);
  v9 = a3;
  if ( IsHstringEqual )
  {
    v10 = L"GenericError";
    return SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
             v7,
             v10,
             v9);
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
