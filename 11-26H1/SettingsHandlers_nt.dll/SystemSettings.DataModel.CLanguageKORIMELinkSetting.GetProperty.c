/*
 * XREFs of ?GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  int String; // ebx
  __int64 v7; // rdx
  int Instance_LanguageIMESettingsDBDesktop; // eax
  int v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[1952]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE Src[888]; // [rsp+7D0h] [rbp+6D0h] BYREF
  unsigned __int16 v13[532]; // [rsp+B48h] [rbp+A48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F88h] [rbp+E88h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", (const unsigned __int16 *)a3) )
  {
    memset_0(Src, 0, 0x794uLL);
    String = StringCchCopyW(
               v13,
               0x100uLL,
               (size_t *)L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}");
    if ( String < 0 )
    {
      v7 = 110LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    *(_QWORD *)v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
    memcpy_0(v11, Src, 0x794uLL);
    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                              (__int64)v11,
                                              (struct IInspectable **)v10);
    String = Instance_LanguageIMESettingsDBDesktop;
    if ( Instance_LanguageIMESettingsDBDesktop < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        113LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)Instance_LanguageIMESettingsDBDesktop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
      return (unsigned int)String;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)v10);
    *a3 = *(struct IInspectable **)v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307168, v5) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               L"VMInstance/TimeRegionLanguagePageKoreanIMEViewmodel.xaml",
               a3);
    if ( String < 0 )
    {
      v7 = 118LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
