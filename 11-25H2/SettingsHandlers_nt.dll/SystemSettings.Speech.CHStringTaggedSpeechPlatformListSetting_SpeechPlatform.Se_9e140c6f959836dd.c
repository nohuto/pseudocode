/*
 * XREFs of ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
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
  unsigned int v5; // ebx
  HSTRING v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  HSTRING *v9; // rbx
  HRESULT v10; // eax
  __int64 v11; // rdx
  HSTRING v12; // rcx
  struct IInspectable *v14; // [rsp+20h] [rbp-20h] BYREF
  HSTRING newString; // [rsp+28h] [rbp-18h] BYREF
  INT32 result; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 280LL))(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v6 = (HSTRING)a1[30];
    v7 = 0LL;
    v8 = a1[27];
    while ( 1 )
    {
      if ( v7 >= v8 )
      {
        goto LABEL_15;
      }
      result = 0;
      if ( WindowsCompareStringOrdinal(*(HSTRING *)(*(_QWORD *)(a1[26] + 8 * v7) + 8LL), v6, &result) >= 0 && !result )
      {
        break;
      }
      ++v7;
    }
    _mm_lfence();
    v9 = *(HSTRING **)(a1[26] + 8 * v7);
    if ( !v9 )
    {
LABEL_15:
      v5 = -2147024637;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)0x80070103LL);
      goto LABEL_16;
    }
    WindowsDeleteString(0LL);
    newString = 0LL;
    v10 = WindowsDuplicateString(*v9, &newString);
    v5 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v10 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, &v14);
      v5 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)&v14);
        v12 = newString;
        *a2 = v14;
        WindowsDeleteString(v12);
        newString = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        return 0LL;
      }
      v11 = 80LL;
    }
    else
    {
      v11 = 78LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v10);
    WindowsDeleteString(newString);
    newString = 0LL;
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
