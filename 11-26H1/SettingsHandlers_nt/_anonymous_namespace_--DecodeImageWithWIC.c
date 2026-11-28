/*
 * XREFs of _anonymous_namespace_::DecodeImageWithWIC @ 0x1801744FC
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _o_ceil_0 @ 0x18000DA1C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x180174BD8 (-EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ @ 0x180178AD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v15; // eax
  char v16; // al
  double v17; // xmm0_8
  double v18; // xmm7_8
  double v19; // xmm6_8
  unsigned int v20; // esi
  unsigned int v21; // edi
  double v22; // xmm7_8
  unsigned int v23; // r15d
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  HRESULT StreamOnHGlobal; // eax
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 (__fastcall *v41)(LPVOID, __int64, _QWORD, __int64); // r12
  int v42; // eax
  int ppv; // [rsp+28h] [rbp-99h]
  int *ppva; // [rsp+28h] [rbp-99h]
  __int64 v45; // [rsp+48h] [rbp-79h] BYREF
  int v46[2]; // [rsp+50h] [rbp-71h] BYREF
  LPVOID v47; // [rsp+58h] [rbp-69h] BYREF
  __int64 *v48; // [rsp+60h] [rbp-61h] BYREF
  int v49; // [rsp+68h] [rbp-59h] BYREF
  int v50; // [rsp+6Ch] [rbp-55h] BYREF
  struct IStream *v51; // [rsp+70h] [rbp-51h] BYREF
  __int64 v52; // [rsp+78h] [rbp-49h] BYREF
  __int64 v53; // [rsp+80h] [rbp-41h] BYREF
  int v54; // [rsp+88h] [rbp-39h]
  struct IStream *v55; // [rsp+90h] [rbp-31h] BYREF
  __int64 v56; // [rsp+98h] [rbp-29h]
  LPSTREAM *v57; // [rsp+A0h] [rbp-21h]
  GUID v58; // [rsp+A8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v3 = a3;
  v57 = ppstm;
  v56 = a3;
  v54 = 0;
  v47 = 0LL;
  v6 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v47);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  *(_QWORD *)v46 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
  {
    v51 = 0LL;
    v7 = *(_QWORD *)v47;
    v51 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, struct IStream **))(v7 + 112))(v47, &v51);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        90LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v8,
        ppv);
    v9 = ((__int64 (__fastcall *)(struct IStream *, __int64, __int64))v51->__vftable[1].AddRef)(v51, a2, 0x80000000LL);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        ppv);
    v55 = 0LL;
    v10 = EnsureWicDecodableImageStream(v51, &v55);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        93LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v10,
        ppv);
    v11 = *(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD))(*(_QWORD *)v47 + 32LL);
    *(_QWORD *)v46 = 0LL;
    ppva = v46;
    v12 = v11(v47, v55, 0LL, 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        94LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v12,
        (int)v46);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v55);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v51);
  }
  else
  {
    v41 = *(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64))(*(_QWORD *)v47 + 24LL);
    *(_QWORD *)v46 = 0LL;
    LODWORD(ppva) = 0;
    v42 = v41(v47, a2, 0LL, 0x80000000LL);
    if ( v42 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v42,
        0);
  }
  v53 = 0LL;
  v13 = **(_QWORD **)v46;
  v53 = 0LL;
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v13 + 104))(*(_QWORD *)v46, 0LL, &v53);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      102LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v14,
      (int)ppva);
  v50 = 0;
  v49 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v53 + 24LL))(v53, &v50, &v49);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      106LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v15,
      (int)ppva);
  if ( !v50 || (v16 = 0, !v49) )
    v16 = 1;
  if ( v16 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      108LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)0x8000FFFFLL,
      (int)ppva);
  v17 = (double)v50;
  v18 = (double)v49;
  v19 = fmax((double)SHIDWORD(v56) / (double)v49, (double)v3 / (double)v50);
  if ( v3 < SHIDWORD(v56) )
    v3 = HIDWORD(v56);
  v20 = 4 * v3;
  o_ceil_0();
  v21 = 1;
  if ( (unsigned int)(int)(v17 * v19) > 1 )
    v21 = (int)(v17 * v19);
  if ( v21 >= v20 )
    v21 = v20;
  v22 = v18 * v19;
  o_ceil_0();
  v23 = 1;
  if ( (unsigned int)(int)v22 > 1 )
    v23 = (int)v22;
  if ( v23 >= v20 )
    v23 = v20;
  v52 = 0LL;
  v24 = *(_QWORD *)v47;
  v52 = 0LL;
  v25 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v24 + 88))(v47, &v52);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v25,
      (int)ppva);
  v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v52 + 64LL))(v52, v53, v21, v23);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v26,
      3);
  v54 = 1;
  *ppstm = 0LL;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, ppstm);
  if ( StreamOnHGlobal < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      129LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)StreamOnHGlobal,
      3);
  v48 = 0LL;
  v28 = *(_QWORD *)v47;
  v48 = 0LL;
  v29 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, __int64 **))(v28 + 64))(
          v47,
          &GUID_ContainerFormatPng,
          0LL,
          &v48);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v29,
      3);
  v30 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(*v48 + 24))(v48, *ppstm, 2LL);
  if ( v30 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      133LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v30,
      3);
  v45 = 0LL;
  v31 = *v48;
  v45 = 0LL;
  v32 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v31 + 80))(v48, &v45, 0LL);
  if ( v32 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v32,
      3);
  v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 24LL))(v45, 0LL);
  if ( v33 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v33,
      3);
  v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v45 + 32LL))(v45, v21, v23);
  if ( v34 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v34,
      3);
  v58 = GUID_WICPixelFormat32bppBGRA;
  v35 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v45 + 48LL))(v45, &v58);
  if ( v35 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v35,
      3);
  v36 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v45 + 88LL))(v45, v52, 0LL);
  if ( v36 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      142LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v36,
      3);
  v37 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 96LL))(v45);
  if ( v37 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v37,
      3);
  v38 = (*(__int64 (__fastcall **)(__int64 *))(*v48 + 88))(v48);
  if ( v38 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v38,
      3);
  v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(*ppstm)->Seek)(*ppstm, 0LL, 0LL, 0LL);
  if ( v39 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v39,
      3);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v45);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v48);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v52);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v53);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v46);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v47);
  return ppstm;
}
