/*
 * XREFs of ??$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UIDevicePostureStatics@Input@Internal@UI@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18003264C
 * Callers:
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ @ 0x1800309A0 (-RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ.c)
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003271C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::GetActivationFactory<Windows::UI::Internal::Input::IDevicePostureStatics>(_QWORD *a1)
{
  unsigned int v2; // eax
  UINT32 v3; // edx
  HRESULT v4; // eax
  int v5; // edx
  unsigned int v6; // r8d
  int ActivationFactory; // eax
  wil::details::in1diag3 *v8; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  string = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x27u);
  v3 = v2 - 1;
  if ( v2 > 0x27 )
    v3 = 39;
  v4 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.DevicePosture", v3, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4, v5, v6);
LABEL_7:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x756,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)ActivationFactory,
      1);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_f0f9e14c_9bbb_5d77_aa9d_46bf52d97c9e, a1);
  v8 = retaddr;
  if ( ActivationFactory < 0 )
    goto LABEL_7;
  return a1;
}
