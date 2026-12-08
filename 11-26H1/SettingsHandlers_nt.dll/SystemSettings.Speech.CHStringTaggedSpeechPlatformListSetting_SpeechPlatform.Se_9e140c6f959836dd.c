/*
 * XREFs of ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_findByTag@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::GetValue(
        _QWORD *a1,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  HSTRING v7; // rdx
  HSTRING *v8; // rbx
  unsigned int v9; // ebx
  HRESULT v10; // eax
  __int64 v11; // rdx
  HSTRING v12; // rcx
  HSTRING newString; // [rsp+20h] [rbp-20h] BYREF
  struct IInspectable *v14; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 280LL))(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = (HSTRING)a1[30];
  v14 = 0LL;
  v8 = (HSTRING *)SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByTag(
                    (__int64)a1,
                    v7);
  if ( v8 )
  {
    WindowsDeleteString(0LL);
    newString = 0LL;
    v10 = WindowsDuplicateString(*v8, &newString);
    v9 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v10 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, &v14);
      v9 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)&v14);
        v12 = newString;
        *a2 = v14;
        WindowsDeleteString(v12);
        v9 = 0;
        goto LABEL_11;
      }
      v11 = 62LL;
    }
    else
    {
      v11 = 60LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v10);
    WindowsDeleteString(newString);
LABEL_11:
    newString = 0LL;
    goto LABEL_12;
  }
  v9 = -2147024637;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    58LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)0x80070103LL);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v9;
}
