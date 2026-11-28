/*
 * XREFs of ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018ED50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UICoreInputView3@Core@ViewManagement@UI@Windows@@@?$ComPtr@UICoreInputView@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreInputView3@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180179508 (--$As@UICoreInputView3@Core@ViewManagement@UI@Windows@@@-$ComPtr@UICoreInputView@Core@ViewManage.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801796A0 (--$GetActivationFactory@V-$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Mi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *this,
        HWND a2)
{
  int v2; // eax
  BOOL v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  _BYTE v8[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.ViewManagement.Core.CoreInputView",
    0x2Du,
    0x2Cu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::ICoreInputViewStatics>>(
         v13,
         &v11);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = v11;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v2 = v6(v5, &v9);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v2 = Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::ICoreInputView>::As<Windows::UI::ViewManagement::Core::ICoreInputView3>(
             &v9,
             &v10);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v8[0] = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 56LL))(v10, 6LL, v8);
        v3 = v2;
        if ( v2 >= 0 )
        {
          v3 = v8[0] == 0;
          goto LABEL_11;
        }
        v4 = 2618LL;
      }
      else
      {
        v4 = 2616LL;
      }
    }
    else
    {
      v4 = 2615LL;
    }
  }
  else
  {
    v4 = 2614LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v3;
}
