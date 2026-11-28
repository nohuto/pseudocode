/*
 * XREFs of ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x18009D728
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180031B0C (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(
        CallerIdentity::ApiPolicyChecker *this,
        HWND a2)
{
  HWND Ancestor; // rsi
  unsigned int v3; // r14d
  HRESULT v4; // eax
  int v5; // edx
  unsigned int v6; // r8d
  HSTRING v7; // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF

  Ancestor = 0LL;
  v3 = (unsigned int)this;
  v12 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.Shell.Popups.PopupClient", 0x29u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4, v5, v6);
    __debugbreak();
  }
  v7 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( (int)RoGetActivationFactory(v7, &GUID_b2571928_3f1d_4f6d_8930_fd9f7d5a69fc, &v12) >= 0 )
  {
    v8 = v12;
    v11 = 0LL;
    v9 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( v9(v8, v3, &v11) >= 0 )
    {
      hwnd = 0LL;
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 72LL))(v11, &hwnd) >= 0 )
      {
        if ( HIDWORD(hwnd) )
          Ancestor = GetAncestor((HWND)HIDWORD(hwnd), 2u);
        LOBYTE(Ancestor) = GetForegroundWindow() == Ancestor;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (_BYTE)Ancestor == 0 ? 0x80070005 : 0;
}
