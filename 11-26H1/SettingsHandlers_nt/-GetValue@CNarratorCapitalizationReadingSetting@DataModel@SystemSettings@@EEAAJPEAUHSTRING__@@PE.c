/*
 * XREFs of ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180086330
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180038570 (-GetValue@-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180085C30 (-GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUI.c)
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180086270 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectab.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180088D40 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r9d
  int BOOLWithREGSAM; // eax
  char v9; // cl
  const unsigned __int16 *v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9E10, (const unsigned __int16 *)a3) )
  {
    *((_QWORD *)this + 40) = *((_QWORD *)this + 41);
    v13 = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Narrator\\NoRoam",
                       (const WCHAR *)L"ReadingWithIntent",
                       v7,
                       &v13);
    if ( BOOLWithREGSAM < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x727,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)BOOLWithREGSAM);
    if ( !v13 || (v9 = 1, *((_QWORD *)this + 40) != 1LL) )
      v9 = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
  {
    return SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues(this, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v11) )
  {
    if ( *((_QWORD *)this + 41) != *((_QWORD *)this + 40) )
      SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility((SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32));
    return SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(this, a3);
  }
  else
  {
    return SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
             (__int64 *)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
