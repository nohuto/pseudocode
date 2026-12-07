/*
 * XREFs of ??R_lambda_c1655bd484619e6421d1036a1924c2d8_@@QEBA@AEA_N@Z
 * Callers:
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 * Callees:
 *     ??$ActivateInstance@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIShellLauncherManager@ShellLauncher@Shell@Internal@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_c1655bd484619e6421d1036a1924c2d8_::operator()(__int64 a1, _BYTE *a2)
{
  HRESULT v3; // eax
  HSTRING v4; // rbx
  int v5; // ebx
  __int64 v6; // rcx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD); // rdi
  int v11; // eax
  void (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  char v15; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v16[7]; // [rsp+21h] [rbp-4Fh] BYREF
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v18 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(
         L"Windows.Internal.Shell.ShellLauncher.ShellLauncherManager",
         0x39u,
         &hstringHeader,
         &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::ShellLauncher::IShellLauncherManager>(
         (__int64)v4,
         &v18);
  if ( v5 < 0 )
  {
    v6 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return (unsigned int)v5;
  }
  v15 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 56LL))(v18, &v15);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\devicelockdownhelpers.h",
      (const char *)(unsigned int)v8);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return (unsigned int)v5;
  }
  if ( !v15 )
  {
    *a2 = 0;
    v5 = 0;
    goto LABEL_20;
  }
  v17 = 0LL;
  v9 = v18;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v11 = v10(v9, 0LL, &v17);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\devicelockdownhelpers.h",
      (const char *)(unsigned int)v11);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    goto LABEL_20;
  }
  v12 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( !v17 )
  {
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v5 = -2147024882;
    goto LABEL_20;
  }
  v19 = 0LL;
  v13 = **v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v13(v12, &GUID_6ac643cc_a2fb_4acd_af83_309fba378992, &v19);
  if ( !v19 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_14;
  }
  v16[0] = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 48LL))(v19, v16);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\devicelockdownhelpers.h",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_19;
  }
  if ( !v16[0] )
  {
    *a2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return 0LL;
}
