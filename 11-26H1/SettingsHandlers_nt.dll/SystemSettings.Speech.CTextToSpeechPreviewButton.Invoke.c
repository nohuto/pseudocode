/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@Z
 *     ??0_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@QEAA@AEBV?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Z
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  RTL_SRWLOCK *v3; // rsi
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
  __int64 *v22; // rax
  RTL_SRWLOCK v24; // [rsp+20h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-19h]
  __int64 v27; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v28; // [rsp+50h] [rbp-9h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-1h] BYREF
  HSTRING v30; // [rsp+60h] [rbp+7h] BYREF
  __int64 v31; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+70h] [rbp+17h] BYREF
  __int64 v33; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = (RTL_SRWLOCK *)((char *)this + 216);
  if ( *((_QWORD *)this + 27)
    || (v26 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.UI.Xaml.Controls.MediaElement",
          0x26u,
          0x25u),
        v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Controls::IMediaElement>>(
               v26,
               (__int64 *)v3),
        v4 >= 0) )
  {
    v6 = (char *)this + 224;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
           v26,
           (__int64 *)this + 28);
    if ( v4 < 0 )
    {
      v5 = 588LL;
      goto LABEL_4;
    }
    string = 0LL;
    v30 = 0LL;
    v33 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
           v26,
           &v33);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        596LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
LABEL_31:
      WindowsDeleteString(v30);
      v30 = 0LL;
      WindowsDeleteString(string);
      return (unsigned int)v4;
    }
    v29 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v33 + 56LL))(
           v33,
           &v29);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 598LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_20;
    }
    v10 = v29;
    v11 = (*v29)[6];
    WindowsDeleteString(string);
    string = 0LL;
    v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v11)(v10, &string);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 599LL;
      goto LABEL_11;
    }
    v31 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
            &v29,
            &v31);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 601LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_19;
    }
    v14 = v31;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 48LL);
    WindowsDeleteString(v30);
    v30 = 0LL;
    v12 = v15(v14, &v30);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 602LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v28 = 0LL;
    StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string, 0LL);
    WindowsDeleteString(v28);
    v28 = 0LL;
    v17 = WindowsGetStringRawBuffer(v30, 0LL);
    v18 = SystemSettings::DataModel::FormatMessageArgAllocHString(v17, &v28, StringRawBuffer);
    v4 = v18;
    if ( v18 >= 0 )
    {
      v20 = *(_QWORD *)v6;
      v21 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(**(_QWORD **)v6 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
      v18 = v21(v20, v28, (char *)this + 232);
      v4 = v18;
      if ( v18 >= 0 )
      {
        v24.Ptr = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
        v24.Ptr = v3->Ptr;
        v22 = _lambda_27d7bdb5e4fc56fe623773eb078ca124_::_lambda_27d7bdb5e4fc56fe623773eb078ca124_(
                &v27,
                (__int64 *)&v24);
        v4 = StartOperationAndThen<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,_lambda_27d7bdb5e4fc56fe623773eb078ca124_>(
               *((_QWORD *)this + 29),
               v22);
        Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v27);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          WindowsDeleteString(v28);
          v4 = 0;
          goto LABEL_30;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          630LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_24:
        WindowsDeleteString(v28);
LABEL_30:
        v28 = 0LL;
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
      v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_24;
  }
  v5 = 582LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
