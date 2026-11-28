/*
 * XREFs of _anonymous_namespace_::GetStreamRatio @ 0x18017650C
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     _o_ceil_0 @ 0x18000DA1C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1801736A0 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@details@wil@@QEAA_NXZ @ 0x180178B30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall anonymous_namespace_::GetStreamRatio(_QWORD *a1, const WCHAR *a2, __int64 a3, float *a4, LPVOID a5)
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
  HRESULT v18; // eax
  int v19; // eax
  double v20; // xmm6_8
  double v21; // xmm0_8
  int v22; // ebx
  double v23; // xmm0_8
  void *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  int v28; // [rsp+28h] [rbp-71h]
  int v29; // [rsp+28h] [rbp-71h]
  int v30; // [rsp+28h] [rbp-71h]
  unsigned __int64 v31; // [rsp+58h] [rbp-41h] BYREF
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-31h] BYREF
  __int64 v34; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v35; // [rsp+78h] [rbp-21h] BYREF
  IBindCtx *pbc; // [rsp+80h] [rbp-19h] BYREF
  int v37; // [rsp+88h] [rbp-11h]
  int v38; // [rsp+8Ch] [rbp-Dh]
  int v39; // [rsp+90h] [rbp-9h] BYREF
  int v40; // [rsp+94h] [rbp-5h] BYREF
  LPVOID v41; // [rsp+98h] [rbp-1h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+7h]
  __int64 v43; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v42 = a3;
  v37 = 0;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *(_WORD *)a5 )
  {
    pbc = 0LL;
    v9 = _CreatePropertyBagBindCtx<unsigned short const *>((__int64)a1, 0LL, (const WCHAR *)a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        v28);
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
      181LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v10,
      v28);
  v31 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::GetImpl'::`2'::impl) )
  {
    v41 = 0LL;
    v12 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v41);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        188LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v12,
        v29);
    v35 = 0LL;
    v13 = *(_QWORD *)v41;
    v35 = 0LL;
    v14 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64))(v13 + 24))(v41, a2, 0LL, 0x80000000LL);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v14,
        0);
    v34 = 0LL;
    v15 = *v35;
    v34 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 104))(v35, 0LL, &v34);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        192LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v16,
        0);
    LODWORD(a5) = 0;
    v33 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &a5, &v33);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        195LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v17,
        0);
    v31 = __PAIR64__(v33, (unsigned int)a5);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v34);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v35);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v41);
  }
  else
  {
    a5 = 0LL;
    v18 = CoCreateInstance(
            &CLSID_ImageSanitizationValidator,
            0LL,
            0x17u,
            &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
            &a5);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v18,
        v30);
    v19 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, unsigned __int64 *))(*(_QWORD *)a5 + 24LL))(a5, a2, &v31);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        203LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v19,
        v30);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&a5);
  }
  v20 = fmaxf(*((float *)&v42 + 1), *(float *)&v42);
  v21 = (double)(int)v31 * v20;
  o_ceil_0();
  v22 = (int)v21;
  LODWORD(a5) = (int)v21;
  v23 = (double)SHIDWORD(v31) * v20;
  o_ceil_0();
  HIDWORD(a5) = (int)v23;
  *a1 = 0LL;
  v37 = 1;
  v43 = 0LL;
  v40 = 0;
  v39 = 0;
  v38 = 0;
  v24 = ppv;
  v25 = *(_QWORD *)ppv;
  *a1 = 0LL;
  v26 = (*(__int64 (__fastcall **)(void *, LPVOID, __int64, int *))(v25 + 48))(v24, a5, 264LL, &v40);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v26,
      (int)&v39);
  *a4 = (float)v22;
  a4[1] = (float)(int)v23;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
