/*
 * XREFs of ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E9C30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NXZ @ 0x18012CF5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NXZ.c)
 *     ??$As@UICoreInputView3@Core@ViewManagement@UI@Windows@@@?$ComPtr@UICoreInputView@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreInputView3@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D2350 (--$As@UICoreInputView3@Core@ViewManagement@UI@Windows@@@-$ComPtr@UICoreInputView@Core@ViewManage.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D2538 (--$GetActivationFactory@V-$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Mi.c)
 *     ?TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ @ 0x180206054 (-TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *this,
        HWND a2)
{
  SystemSettings::Personalization *v2; // rcx
  int v4; // eax
  BOOL v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  _BYTE v9[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl) )
    return SystemSettings::Personalization::TryLaunchVoiceTyping(v2);
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.ViewManagement.Core.CoreInputView",
    0x2Du,
    0x2Cu);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::ICoreInputViewStatics>>(
         v14,
         &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v12;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v12 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v4 = v8(v7, &v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::ICoreInputView>::As<Windows::UI::ViewManagement::Core::ICoreInputView3>(
             &v10,
             &v11);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v9[0] = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v11 + 56LL))(v11, 6LL, v9);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v5 = v9[0] == 0;
          goto LABEL_13;
        }
        v6 = 2625LL;
      }
      else
      {
        v6 = 2623LL;
      }
    }
    else
    {
      v6 = 2622LL;
    }
  }
  else
  {
    v6 = 2621LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v5;
}
