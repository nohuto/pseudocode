/*
 * XREFs of ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z @ 0x1801A564C
 * Callers:
 *     ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z @ 0x1801A5C54 (-LoadPreviewThumbnail@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStream@Stre.c)
 * Callees:
 *     _o_ceil_0 @ 0x18000DA1C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1801736A0 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall SystemSettings::Personalization::GetRandomAccessStreamRatio(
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
  int v13; // eax
  double v14; // xmm6_8
  double v15; // xmm0_8
  int v16; // edi
  double v17; // xmm0_8
  __int64 v18; // rax
  int v19; // eax
  int v20; // eax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD *); // rcx
  int v22; // eax
  int v24; // [rsp+28h] [rbp-61h]
  int v25; // [rsp+28h] [rbp-61h]
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  __int64 v27; // [rsp+60h] [rbp-29h] BYREF
  IBindCtx *pbc; // [rsp+68h] [rbp-21h] BYREF
  int v29; // [rsp+70h] [rbp-19h] BYREF
  int v30; // [rsp+74h] [rbp-15h] BYREF
  __int64 v31; // [rsp+78h] [rbp-11h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp-9h] BYREF
  LPVOID v33; // [rsp+88h] [rbp-1h] BYREF
  __int64 v34; // [rsp+90h] [rbp+7h]
  __int64 v35; // [rsp+98h] [rbp+Fh]
  __int64 v36; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v34 = a3;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *a5 )
  {
    pbc = 0LL;
    v9 = _CreatePropertyBagBindCtx<unsigned short const *>((__int64)a1, 0LL, a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1006LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v9,
        v24);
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
      1016LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v10,
      v24);
  v33 = 0LL;
  v12 = CoCreateInstance(
          &CLSID_ImageSanitizationValidator,
          0LL,
          0x17u,
          &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
          &v33);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1020LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v12,
      v25);
  v31 = 0LL;
  v13 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *))(*(_QWORD *)v33 + 24LL))(v33, a2, &v31);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1022LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v13,
      v25);
  v14 = fmaxf(*(float *)&v34, *((float *)&v34 + 1));
  v15 = (double)(int)v31 * v14;
  o_ceil_0();
  v16 = (int)v15;
  LODWORD(v35) = (int)v15;
  v17 = (double)SHIDWORD(v31) * v14;
  o_ceil_0();
  HIDWORD(v35) = (int)v17;
  v27 = 0LL;
  v36 = 0LL;
  v30 = 0;
  v29 = 0;
  v18 = *(_QWORD *)ppv;
  v27 = 0LL;
  v19 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(v18 + 48))(ppv, v35, 264LL, &v30);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1035LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v19,
      (int)&v29);
  v32 = 0LL;
  v20 = CreateRandomAccessStreamOverStream(v27, 0LL, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v32);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1038LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v20,
      (int)&v29);
  *a4 = (float)v16;
  a4[1] = (float)(int)v17;
  v21 = v32;
  *a1 = 0LL;
  v22 = (**v21)(v21, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, a1);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7335LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v22,
      (int)&v29);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v27);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v33);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
