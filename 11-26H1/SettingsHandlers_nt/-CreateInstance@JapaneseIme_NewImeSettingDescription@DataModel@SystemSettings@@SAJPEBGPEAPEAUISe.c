/*
 * XREFs of ?CreateInstance@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800FFAC4
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801000F0 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ @ 0x1800FA51C (-OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ.c)
 *     ??$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@@12@XZ @ 0x1800FEDA8 (--$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x1800FFE20 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const unsigned __int16 *v3; // rcx
  unsigned int v4; // ebx
  int DataInstance; // eax
  CJapaneseIMEData *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription,>((__int64 *)&v9);
  v3 = v9;
  if ( v9 )
  {
    DataInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
                     v9,
                     v9 + 124);
    v4 = DataInstance;
    if ( DataInstance >= 0 )
    {
      CJapaneseIMEData::OnNewImeSettingDescriptionShown(v6);
      v4 = 0;
      *((_QWORD *)v9 + 32) = &stru_180308770;
      v3 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD6,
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
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
