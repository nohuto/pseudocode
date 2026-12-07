/*
 * XREFs of ?RuntimeClassInitialize@HotKeyCallback@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VHotKeyCallback@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVHotKeyCallback@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIHotKeyClientStatics@Text@Internal@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HotKeyCallback::RuntimeClassInitialize(HotKeyCallback *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  int v4; // edi
  HRESULT v5; // eax
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // r14
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(_QWORD *, HotKeyCallback *, _QWORD, char *); // rbp
  int v14; // eax
  int v15; // esi
  char v17; // [rsp+20h] [rbp-58h]
  _QWORD *v18; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-40h] BYREF
  HSTRING string; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = (_QWORD *)((char *)this + 40);
  v3 = *((_QWORD *)this + 5);
  *v1 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = CoreUICreate((__int64)v1);
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    string = 0LL;
    v5 = WindowsCreateStringReference(L"Windows.UI.Internal.Text.HotKeyClient", 0x25u, &hstringHeader, &string);
    if ( v5 < 0 )
    {
      RaiseException(v5, 1u, 0, 0LL);
      __debugbreak();
    }
    v6 = string;
    Microsoft::WRL::ComPtr<Windows::UI::Internal::Text::IHotKeyClientStatics>::InternalRelease((__int64 *)&v18);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v6,
                          (__int64)&GUID_85c277be_f4a0_4e27_b776_ebc75727e67a,
                          (__int64)&v18);
    v8 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwm\\apphost\\hotkeycallback.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::UI::Internal::Text::IHotKeyClientStatics>::InternalRelease((__int64 *)&v18);
      return v8;
    }
    v9 = v18;
    v10 = (_QWORD *)((char *)this + 32);
    v11 = *((_QWORD *)this + 4);
    v12 = *v18;
    *((_QWORD *)this + 4) = 0LL;
    v13 = *(__int64 (__fastcall **)(_QWORD *, HotKeyCallback *, _QWORD, char *))(v12 + 48);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v14 = v13(v9, this, 0LL, (char *)this + 32);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwm\\apphost\\hotkeycallback.cpp",
        (const char *)(unsigned int)v14);
      v8 = v15;
      goto LABEL_12;
    }
    v17 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, char))(*(_QWORD *)*v10 + 48LL))(
      *v10,
      0LL,
      16398LL,
      66LL,
      v17);
    Microsoft::WRL::ComPtr<Windows::UI::Internal::Text::IHotKeyClientStatics>::InternalRelease((__int64 *)&v18);
  }
  return (unsigned int)v4;
}
