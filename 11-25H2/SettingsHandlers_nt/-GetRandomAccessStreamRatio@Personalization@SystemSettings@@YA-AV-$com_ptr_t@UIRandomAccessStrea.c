/*
 * XREFs of ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z @ 0x180201E70
 * Callers:
 *     ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z @ 0x18020242C (-LoadPreviewThumbnail@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStream@Stre.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _o_ceil_0 @ 0x18005E77C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1801CE48C (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     ??$query@UIRandomAccessStream@Streams@Storage@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x180200AC4 (--$query@UIRandomAccessStream@Streams@Storage@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exceptio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v16; // ebx
  double v17; // xmm0_8
  __int64 v18; // rax
  int v19; // eax
  int v20; // eax
  int v22; // [rsp+28h] [rbp-61h]
  int v23; // [rsp+28h] [rbp-61h]
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  IBindCtx *pbc; // [rsp+68h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-19h] BYREF
  int v28; // [rsp+74h] [rbp-15h] BYREF
  __int64 v29; // [rsp+78h] [rbp-11h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp-9h] BYREF
  LPVOID v31; // [rsp+88h] [rbp-1h] BYREF
  __int64 v32; // [rsp+90h] [rbp+7h]
  __int64 v33; // [rsp+98h] [rbp+Fh]
  __int64 v34; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v32 = a3;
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
        v22);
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
      v22);
  v31 = 0LL;
  v12 = CoCreateInstance(
          &CLSID_ImageSanitizationValidator,
          0LL,
          0x17u,
          &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
          &v31);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1020LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v12,
      v23);
  v29 = 0LL;
  v13 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, a2, &v29);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1022LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v13,
      v23);
  v14 = fmaxf(*(float *)&v32, *((float *)&v32 + 1));
  v15 = (double)(int)v29 * v14;
  o_ceil_0();
  v16 = (int)v15;
  LODWORD(v33) = (int)v15;
  v17 = (double)SHIDWORD(v29) * v14;
  o_ceil_0();
  HIDWORD(v33) = (int)v17;
  v25 = 0LL;
  v34 = 0LL;
  v28 = 0;
  v27 = 0;
  v18 = *(_QWORD *)ppv;
  v25 = 0LL;
  v19 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(v18 + 48))(ppv, v33, 264LL, &v28);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1035LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v19,
      (int)&v27);
  v30 = 0LL;
  v20 = CreateRandomAccessStreamOverStream(v25, 0LL, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v30);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1038LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v20,
      (int)&v27);
  *a4 = (float)v16;
  a4[1] = (float)(int)v17;
  wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Storage::Streams::IRandomAccessStream>(
    &v30,
    a1);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v30);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v31);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
