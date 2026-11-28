/*
 * XREFs of ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F4260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800FFDDC (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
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
               (size_t *)L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}");
    if ( String < 0 )
    {
      v7 = 173LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    *(_QWORD *)v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
    memcpy_0(v11, Src, 0x794uLL);
    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                              v11,
                                              v10);
    String = Instance_LanguageIMESettingsDBDesktop;
    if ( Instance_LanguageIMESettingsDBDesktop < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)Instance_LanguageIMESettingsDBDesktop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
      return (unsigned int)String;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v10);
    *a3 = *(struct IInspectable **)v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803072D0, v5) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               (const WCHAR *)L"VMInstance/TimeRegionLanguagePageCHTBopomofoAdvancedMoSetIMEViewmodel.xaml",
               a3);
    if ( String < 0 )
    {
      v7 = 181LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
