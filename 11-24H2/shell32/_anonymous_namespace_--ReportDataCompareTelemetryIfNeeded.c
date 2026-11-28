/*
 * XREFs of _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded @ 0x1805DA7C8
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C7830 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z @ 0x180548088 (-ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$ConsumerDataCompare@AEAPEBGAEBQEBGAEBQEBGAEAPEBGPEBGAEAY0BE@GAEAY0BE@GAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBGAEBQEBG10$$QEAPEBGAEAY0BE@G30@Z @ 0x1805D4760 (--$ConsumerDataCompare@AEAPEBGAEBQEBGAEBQEBGAEAPEBGPEBGAEAY0BE@GAEAY0BE@GAEAPEBG@DefaultAssocTel.c)
 *     _anonymous_namespace_::GetSubKeyWriteTimeForCompare @ 0x1805D7F0C (_anonymous_namespace_--GetSubKeyWriteTimeForCompare.c)
 *     _anonymous_namespace_::IsValidQueryResult @ 0x1805D81BC (_anonymous_namespace_--IsValidQueryResult.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::ReportDataCompareTelemetryIfNeeded(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        const WCHAR *a3)
{
  char IsEnabled; // al
  unsigned int *v6; // r9
  const WCHAR *v7; // r14
  const WCHAR *v8; // r13
  const wchar_t *v9; // r15
  const WCHAR *v10; // rcx
  int MigrationStateFromUserKey; // eax
  int v12; // ebx
  char v14; // di
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  void **v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  const WCHAR *v19; // rcx
  const WCHAR *v20; // r8
  int v21; // eax
  const WCHAR *v22; // rax
  HKEY__ v23[2]; // [rsp+40h] [rbp-69h] BYREF
  LPCWCH v24; // [rsp+48h] [rbp-61h] BYREF
  const WCHAR *v25; // [rsp+50h] [rbp-59h] BYREF
  const WCHAR *v26; // [rsp+58h] [rbp-51h] BYREF
  const WCHAR *v27; // [rsp+60h] [rbp-49h] BYREF
  const WCHAR *v28; // [rsp+68h] [rbp-41h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp-39h] BYREF
  wchar_t v30; // [rsp+78h] [rbp-31h] BYREF
  __int128 v31; // [rsp+7Ah] [rbp-2Fh]
  __int128 v32; // [rsp+8Ah] [rbp-1Fh]
  int v33; // [rsp+9Ah] [rbp-Fh]
  __int16 v34; // [rsp+9Eh] [rbp-Bh]
  wchar_t v35; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v36; // [rsp+A2h] [rbp-7h]
  __int128 v37; // [rsp+B2h] [rbp+9h]
  int v38; // [rsp+C2h] [rbp+19h]
  __int16 v39; // [rsp+C6h] [rbp+1Dh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v24 = a2;
  v28 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
  v7 = L"UserChoice";
  v8 = L"UserChoiceLatest\\ProgId";
  if ( !IsEnabled )
    v8 = L"UserChoice";
  v9 = L"UC";
  v10 = L"UCL";
  if ( !IsEnabled )
    v10 = L"UC";
  v25 = v10;
  v23[0].unused = 0;
  MigrationStateFromUserKey = AppDefaults::HashRotationV2::ReadMigrationStateFromUserKey(
                                HKEY_CURRENT_USER,
                                &v23[0].unused,
                                0LL,
                                v6);
  v12 = MigrationStateFromUserKey;
  if ( MigrationStateFromUserKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)MigrationStateFromUserKey);
    return (unsigned int)v12;
  }
  v14 = 1;
  if ( v23[0].unused == 1 )
  {
    v7 = L"UserChoiceConsumer\\ProgId";
    v9 = L"UCC";
  }
  else if ( v23[0].unused != 2 )
  {
    return 0LL;
  }
  *(_QWORD *)&v23[0].unused = v9;
  lpString1 = 0LL;
  v15 = (*a1)[4];
  v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
  v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const WCHAR *, const WCHAR *, void **))v15)(
          a1,
          v7,
          L"ProgId",
          v16);
  if ( !anonymous_namespace_::IsValidQueryResult(v12) )
  {
    if ( v12 < 0 )
    {
      v17 = (unsigned int)v12;
      v18 = 174LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)v17);
    }
LABEL_33:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
    return (unsigned int)v12;
  }
  if ( !v12 && !lpString1 )
  {
    v12 = -2147418113;
    v17 = 2147549183LL;
    v18 = 175LL;
    goto LABEL_32;
  }
  v19 = &pszStart;
  if ( lpString1 )
    v19 = lpString1;
  v27 = v19;
  v20 = a3;
  if ( !a3 )
    v20 = &pszStart;
  v26 = v20;
  if ( CompareStringOrdinal(v19, -1, v20, -1, 1) == 2 )
  {
    if ( CompareStringOrdinal(v24, -1, L"https", -1, 1) != 2 )
    {
      v12 = 0;
      goto LABEL_33;
    }
  }
  else
  {
    v14 = 0;
  }
  v35 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v39 = 0;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  if ( v12 >= 0 )
  {
    v21 = anonymous_namespace_::GetSubKeyWriteTimeForCompare(a1, v7, &v35);
    v12 = v21;
    if ( v21 < 0 )
    {
      v18 = 198LL;
LABEL_31:
      v17 = (unsigned int)v21;
      goto LABEL_32;
    }
  }
  if ( a3 )
  {
    v21 = anonymous_namespace_::GetSubKeyWriteTimeForCompare(a1, v8, &v30);
    v12 = v21;
    if ( v21 < 0 )
    {
      v18 = 207LL;
      goto LABEL_31;
    }
  }
  v22 = L"true";
  if ( !v14 )
    v22 = L"false";
  v24 = v22;
  DefaultAssocTelemetry::ConsumerDataCompare<unsigned short const * &,unsigned short const * const &,unsigned short const * const &,unsigned short const * &,unsigned short const *,unsigned short (&)[20],unsigned short (&)[20],unsigned short const * &>(
    &v28,
    &v27,
    &v26,
    &v25,
    &v24,
    &v35,
    &v30,
    (const WCHAR **)v23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
  return 0LL;
}
