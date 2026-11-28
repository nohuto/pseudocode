/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801458D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x1801437E0 (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ??1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180144F6C (--1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180146D9C (-StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180148210 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801482A8 (-_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIns.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801483E4 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  int Value_PossibleFeedValues; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::CSlideshowSourceManager *v13; // rcx
  unsigned int v14; // ebx
  char v16[8]; // [rsp+20h] [rbp-1B8h] BYREF
  __int128 v17; // [rsp+28h] [rbp-1B0h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-1A0h] BYREF
  __int64 v19[42]; // [rsp+50h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"SlideshowSourceManagerGetNamedValue");
  v19[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v19,
    StringRawBuffer);
  v7 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180312D78, v8) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180312E88, v9) )
  {
    v16[0] = byte_1803A8A94;
    v17 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v18,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v11);
    ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v17, v16);
    Value_PossibleFeedValues = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1803A8A94 != 0, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030FA78, (const unsigned __int16 *)v11) )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
                                 this,
                                 a3);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030FA98, v12) )
    {
      v14 = -2147024809;
      goto LABEL_12;
    }
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(v13, a3);
  }
  v14 = Value_PossibleFeedValues;
  if ( Value_PossibleFeedValues < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x228,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)v14);
    v7 = v14;
    goto LABEL_13;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, 0);
LABEL_13:
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::~SlideshowSourceManagerGetNamedValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v19);
  return v7;
}
