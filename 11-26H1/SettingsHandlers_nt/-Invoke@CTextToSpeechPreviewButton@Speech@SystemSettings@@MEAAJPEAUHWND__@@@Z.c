/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180012380 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180075C74 (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18007AF8C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800901F8 (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180090344 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ??$ActivateInstance@V?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D35E0 (--$ActivateInstance@V-$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     ??$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@Z @ 0x1800D3E94 (--$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_27d7b.c)
 *     ??0_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@QEAA@AEBV?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Z @ 0x1800D4048 (--0_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@QEAA@AEBV-$ComPtr@UIMediaElement@Controls@Xaml@UI@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  __int64 *v3; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  char *v6; // r15
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  HSTRING *StringRawBuffer; // rbx
  PCWSTR v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, HSTRING, char *); // rbx
  __int64 v23; // [rsp+20h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-31h] BYREF
  __int64 v25; // [rsp+40h] [rbp-19h]
  __int64 v26; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v27; // [rsp+50h] [rbp-9h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-1h] BYREF
  HSTRING v29; // [rsp+60h] [rbp+7h] BYREF
  __int64 v30; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+70h] [rbp+17h] BYREF
  __int64 v32; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = (__int64 *)((char *)this + 216);
  if ( *((_QWORD *)this + 27)
    || (v25 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.UI.Xaml.Controls.MediaElement",
          0x26u,
          0x25u),
        v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Controls::IMediaElement>>(
               v25,
               v3),
        v4 >= 0) )
  {
    v6 = (char *)this + 224;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
           v25,
           (__int64 *)this + 28);
    if ( v4 < 0 )
    {
      v5 = 588LL;
      goto LABEL_4;
    }
    string = 0LL;
    v29 = 0LL;
    v32 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
           v25,
           &v32);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x254,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_31:
      WindowsDeleteString(v29);
      v29 = 0LL;
      WindowsDeleteString(string);
      return (unsigned int)v4;
    }
    v28 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 56LL))(
           v32,
           &v28);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 598LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_20;
    }
    v10 = v28;
    v11 = (*v28)[6];
    WindowsDeleteString(string);
    string = 0LL;
    v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v11)(v10, &string);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 599LL;
      goto LABEL_11;
    }
    v30 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
            &v28,
            &v30);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 601LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_19;
    }
    v14 = v30;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 48LL);
    WindowsDeleteString(v29);
    v29 = 0LL;
    v12 = v15(v14, &v29);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 602LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v27 = 0LL;
    StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string, 0LL);
    WindowsDeleteString(v27);
    v27 = 0LL;
    v17 = WindowsGetStringRawBuffer(v29, 0LL);
    v18 = SystemSettings::DataModel::FormatMessageArgAllocHString(v17, &v27, StringRawBuffer);
    v4 = v18;
    if ( v18 >= 0 )
    {
      v20 = *(_QWORD *)v6;
      v21 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(**(_QWORD **)v6 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
      v18 = v21(v20, v27, (char *)this + 232);
      v4 = v18;
      if ( v18 >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
        v23 = *v3;
        _lambda_27d7bdb5e4fc56fe623773eb078ca124_::_lambda_27d7bdb5e4fc56fe623773eb078ca124_(&v26, &v23);
        v4 = StartOperationAndThen<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,_lambda_27d7bdb5e4fc56fe623773eb078ca124_>();
        Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v26);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          WindowsDeleteString(v27);
          v4 = 0;
          goto LABEL_30;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x276,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_24:
        WindowsDeleteString(v27);
LABEL_30:
        v27 = 0LL;
        goto LABEL_31;
      }
      v19 = 613LL;
    }
    else
    {
      v19 = 609LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_24;
  }
  v5 = 582LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
