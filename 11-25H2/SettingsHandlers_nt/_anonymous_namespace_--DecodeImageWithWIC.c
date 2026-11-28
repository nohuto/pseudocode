/*
 * XREFs of _anonymous_namespace_::DecodeImageWithWIC @ 0x1801CEF4C
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801D0758 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1800561F8 (-EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _o_ceil_0 @ 0x18005E77C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ @ 0x1801D1EA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801D1F08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@det.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
LPSTREAM *__fastcall anonymous_namespace_::DecodeImageWithWIC(LPSTREAM *ppstm, __int64 a2, __int64 a3)
{
  int v3; // esi
  HRESULT v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 (__fastcall *v11)(LPVOID, struct IStream *, _QWORD, _QWORD); // r15
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 (__fastcall *v15)(LPVOID, __int64, _QWORD, __int64); // r12
  int v16; // eax
  int v17; // eax
  char v18; // al
  double v19; // xmm7_8
  double v20; // xmm6_8
  unsigned int v21; // esi
  double v22; // xmm1_8
  unsigned int v23; // ecx
  unsigned int v24; // edi
  double v25; // xmm7_8
  unsigned int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  int v29; // eax
  HRESULT StreamOnHGlobal; // eax
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int ppv; // [rsp+28h] [rbp-99h]
  int *ppva; // [rsp+28h] [rbp-99h]
  __int64 v46; // [rsp+48h] [rbp-79h] BYREF
  int v47[2]; // [rsp+50h] [rbp-71h] BYREF
  LPVOID v48; // [rsp+58h] [rbp-69h] BYREF
  __int64 *v49; // [rsp+60h] [rbp-61h] BYREF
  int v50; // [rsp+68h] [rbp-59h] BYREF
  int v51; // [rsp+6Ch] [rbp-55h] BYREF
  struct IStream *v52; // [rsp+70h] [rbp-51h] BYREF
  __int64 v53; // [rsp+78h] [rbp-49h] BYREF
  __int64 v54; // [rsp+80h] [rbp-41h] BYREF
  int v55; // [rsp+88h] [rbp-39h]
  struct IStream *v56; // [rsp+90h] [rbp-31h] BYREF
  __int64 v57; // [rsp+98h] [rbp-29h]
  LPSTREAM *v58; // [rsp+A0h] [rbp-21h]
  GUID v59; // [rsp+A8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v3 = a3;
  v58 = ppstm;
  v57 = a3;
  v55 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::GetImpl'::`2'::impl);
  v48 = 0LL;
  v6 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v48);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      78LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  *(_QWORD *)v47 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
  {
    v52 = 0LL;
    v7 = *(_QWORD *)v48;
    v52 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, struct IStream **))(v7 + 112))(v48, &v52);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        89LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v8,
        ppv);
    v9 = ((__int64 (__fastcall *)(struct IStream *, __int64, __int64))v52->__vftable[1].AddRef)(v52, a2, 0x80000000LL);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        90LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        ppv);
    v56 = 0LL;
    v10 = EnsureWicDecodableImageStream(v52, &v56);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        92LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v10,
        ppv);
    v11 = *(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD))(*(_QWORD *)v48 + 32LL);
    *(_QWORD *)v47 = 0LL;
    ppva = v47;
    v12 = v11(v48, v56, 0LL, 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        93LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v12,
        (int)v47);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v56);
    wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v52);
  }
  else
  {
    v15 = *(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64))(*(_QWORD *)v48 + 24LL);
    *(_QWORD *)v47 = 0LL;
    LODWORD(ppva) = 0;
    v16 = v15(v48, a2, 0LL, 0x80000000LL);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        97LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v16,
        0);
  }
  v54 = 0LL;
  v13 = **(_QWORD **)v47;
  v54 = 0LL;
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v13 + 104))(*(_QWORD *)v47, 0LL, &v54);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      101LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v14,
      (int)ppva);
  v51 = 0;
  v50 = 0;
  v17 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v54 + 24LL))(v54, &v51, &v50);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v17,
      (int)ppva);
  if ( !v51 || (v18 = 0, !v50) )
    v18 = 1;
  if ( v18 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      107LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)0x8000FFFFLL,
      (int)ppva);
  v19 = (double)v50;
  v20 = (double)SHIDWORD(v57) / (double)v50;
  if ( v20 <= (double)v3 / (double)v51 )
    v20 = (double)v3 / (double)v51;
  if ( v3 < SHIDWORD(v57) )
    v3 = HIDWORD(v57);
  v21 = 4 * v3;
  v22 = (double)v51 * v20;
  o_ceil_0();
  v23 = 1;
  if ( (unsigned int)(int)v22 > 1 )
    v23 = (int)v22;
  v24 = v21;
  if ( v23 < v21 )
    v24 = v23;
  v25 = v19 * v20;
  o_ceil_0();
  v26 = 1;
  if ( (unsigned int)(int)v25 > 1 )
    v26 = (int)v25;
  if ( v26 < v21 )
    v21 = v26;
  v53 = 0LL;
  v27 = *(_QWORD *)v48;
  v53 = 0LL;
  v28 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v27 + 88))(v48, &v53);
  if ( v28 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v28,
      (int)ppva);
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v53 + 64LL))(v53, v54, v24, v21);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v29,
      3);
  v55 = 1;
  *ppstm = 0LL;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, ppstm);
  if ( StreamOnHGlobal < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      128LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)StreamOnHGlobal,
      3);
  v49 = 0LL;
  v31 = *(_QWORD *)v48;
  v49 = 0LL;
  v32 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, __int64 **))(v31 + 64))(
          v48,
          &GUID_ContainerFormatPng,
          0LL,
          &v49);
  if ( v32 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      131LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v32,
      3);
  v33 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(*v49 + 24))(v49, *ppstm, 2LL);
  if ( v33 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v33,
      3);
  v46 = 0LL;
  v34 = *v49;
  v46 = 0LL;
  v35 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v34 + 80))(v49, &v46, 0LL);
  if ( v35 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      135LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v35,
      3);
  v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v46 + 24LL))(v46, 0LL);
  if ( v36 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v36,
      3);
  v37 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v46 + 32LL))(v46, v24, v21);
  if ( v37 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v37,
      3);
  v59 = GUID_WICPixelFormat32bppBGRA;
  v38 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v46 + 48LL))(v46, &v59);
  if ( v38 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v38,
      3);
  v39 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 88LL))(v46, v53, 0LL);
  if ( v39 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v39,
      3);
  v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 96LL))(v46);
  if ( v40 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      142LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v40,
      3);
  v41 = (*(__int64 (__fastcall **)(__int64 *))(*v49 + 88))(v49);
  if ( v41 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v41,
      3);
  v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(*ppstm)->Seek)(*ppstm, 0LL, 0LL, 0LL);
  if ( v42 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v42,
      3);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v46);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v49);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v53);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v54);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)v47);
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&v48);
  return ppstm;
}
