/*
 * XREFs of ?CreateInstance@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@@12@XZ
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z
 *     ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::CreateInstance(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *v3; // rcx
  unsigned int v4; // ebx
  int DataInstance; // eax
  CJapaneseIMEData *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription,>(&v9);
  v3 = v9;
  if ( v9 )
  {
    DataInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
                     (__int64)v9,
                     (_QWORD *)v9 + 31);
    v4 = DataInstance;
    if ( DataInstance >= 0 )
    {
      CJapaneseIMEData::OnNewImeSettingDescriptionShown(v6);
      v4 = 0;
      *((_QWORD *)v9 + 32) = &stru_180386E20;
      v3 = 0LL;
      *a2 = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        214LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
      v3 = v9;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
