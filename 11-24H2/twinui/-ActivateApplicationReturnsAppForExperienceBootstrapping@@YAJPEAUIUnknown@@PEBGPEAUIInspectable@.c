/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x1802134A8
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180299D0C (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, int *, _QWORD *); // rsi
  PVOID Reserved1; // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  unsigned int v18; // eax
  __int64 v20; // [rsp+60h] [rbp-61h] BYREF
  int v21; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v22; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v23; // [rsp+78h] [rbp-49h] BYREF
  HSTRING_HEADER v24; // [rsp+80h] [rbp-41h] BYREF
  __int64 v25; // [rsp+98h] [rbp-29h]
  HSTRING_HEADER v26; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v23 = a2;
  v22 = a4;
  *a7 = 0LL;
  v20 = 0LL;
  v9 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v10 = v9(a1, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &v20);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v21 = 0;
    v13 = v20;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, int *, _QWORD *))(*(_QWORD *)v20 + 112LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v22, v11)[1].Reserved.Reserved1;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v23, v16);
    v18 = v14(v13, v17[1].Reserved.Reserved1, a3, Reserved1, a5, a6, 0LL, 0LL, &v21, a7);
    v25 = 0LL;
    v27 = 0LL;
    v12 = v18;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return v12;
}
