/*
 * XREFs of _anonymous_namespace_::GetStreamRatio @ 0x1801CFAC0
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801D0758 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _o_ceil_0 @ 0x18005E77C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1801CE48C (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall anonymous_namespace_::GetStreamRatio(
        _QWORD *a1,
        const WCHAR *a2,
        __int64 a3,
        float *a4,
        const WCHAR *a5)
{
  IBindCtx *v8; // rdx
  int v9; // eax
  HRESULT v10; // eax
  void *v11; // rcx
  HRESULT v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  float v18; // xmm0_4
  double v19; // xmm6_8
  double v20; // xmm0_8
  int v21; // ebx
  double v22; // xmm0_8
  void *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  int v27; // [rsp+28h] [rbp-71h]
  int v28; // [rsp+28h] [rbp-71h]
  void *ppv; // [rsp+58h] [rbp-41h] BYREF
  int v30; // [rsp+60h] [rbp-39h] BYREF
  __int64 v31; // [rsp+68h] [rbp-31h] BYREF
  __int64 *v32; // [rsp+70h] [rbp-29h] BYREF
  IBindCtx *pbc; // [rsp+78h] [rbp-21h] BYREF
  int v34; // [rsp+80h] [rbp-19h]
  int v35; // [rsp+84h] [rbp-15h]
  int v36; // [rsp+88h] [rbp-11h] BYREF
  int v37; // [rsp+8Ch] [rbp-Dh] BYREF
  __int64 v38; // [rsp+90h] [rbp-9h]
  LPVOID v39; // [rsp+98h] [rbp-1h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+7h]
  __int64 v41; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v38 = a3;
  v34 = 0;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *a5 )
  {
    pbc = 0LL;
    v9 = _CreatePropertyBagBindCtx<unsigned short const *>((__int64)a1, 0LL, a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        170LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        v27);
    v8 = pbc;
  }
  ppv = 0LL;
  v10 = SHCreateItemFromParsingName(a2, v8, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ppv);
  if ( v10 < 0 )
  {
    v11 = ppv;
    ppv = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    v10 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, a2, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ppv);
  }
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      180LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v10,
      v27);
  v39 = 0LL;
  v12 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v39);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v12,
      v28);
  v32 = 0LL;
  v13 = *(_QWORD *)v39;
  v32 = 0LL;
  v14 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64))(v13 + 24))(v39, a2, 0LL, 0x80000000LL);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      186LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v14,
      0);
  v31 = 0LL;
  v15 = *v32;
  v31 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 104))(v32, 0LL, &v31);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      188LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v16,
      0);
  LODWORD(a5) = 0;
  v30 = 0;
  v17 = (*(__int64 (__fastcall **)(__int64, const WCHAR **, int *))(*(_QWORD *)v31 + 24LL))(v31, &a5, &v30);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      191LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v17,
      0);
  v18 = *((float *)&v38 + 1);
  if ( *((float *)&v38 + 1) <= *(float *)&v38 )
    v18 = *(float *)&v38;
  v19 = v18;
  v20 = (double)(int)a5 * v18;
  o_ceil_0();
  v21 = (int)v20;
  LODWORD(v40) = (int)v20;
  v22 = (double)v30 * v19;
  o_ceil_0();
  HIDWORD(v40) = (int)v22;
  *a1 = 0LL;
  v34 = 1;
  v41 = 0LL;
  v37 = 0;
  v36 = 0;
  v35 = 0;
  v23 = ppv;
  v24 = *(_QWORD *)ppv;
  *a1 = 0LL;
  v25 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(v24 + 48))(v23, v40, 264LL, &v37);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      205LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v25,
      (int)&v36);
  *a4 = (float)v21;
  a4[1] = (float)(int)v22;
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v31);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v32);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v39);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
