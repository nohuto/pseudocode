/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180043F80 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180046E2C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004A954 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004AB18 (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     AppXGetPackageSid @ 0x1800C7390 (AppXGetPackageSid.c)
 *     AppXGetOSMaxVersionTested @ 0x1800F74D0 (AppXGetOSMaxVersionTested.c)
 *     CheckIsMSIXPackage @ 0x1801037E0 (CheckIsMSIXPackage.c)
 *     IsMrtResourceRedirectionEnabled @ 0x18010CB40 (IsMrtResourceRedirectionEnabled.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18010D89C (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1800A3474 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  _BYTE *v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r15
  const unsigned __int16 *i; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  _WORD *v18; // rax
  unsigned int v19; // edi
  _WORD *v20; // r8
  _WORD *v21; // rcx
  __int64 v22; // rdx
  _BYTE *v23; // rcx
  __int64 v24; // rcx
  _WORD *v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  _BYTE *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _BYTE *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  _BYTE *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  _BYTE *v42; // rcx
  __int64 v43; // rcx
  void *v44; // rax
  void *v45; // rsi
  __int64 v46; // rdx
  __int16 v47; // ax
  int v48[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v49; // [rsp+28h] [rbp-D8h] BYREF
  int *v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h] BYREF
  char v52; // [rsp+40h] [rbp-C0h]
  _BYTE *v53; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v54[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+258h] [rbp+158h]
  __int64 v56; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v52 = 1;
  *a3 = 0LL;
  v3 = *(_QWORD *)a1;
  *(_QWORD *)v48 = 0LL;
  v50 = v48;
  v51 = 0LL;
  v6 = SRCacheContext_Open(v3, L"Package\\Index\\PackageFullName", 0LL, &v51);
  if ( v52 )
  {
    v7 = *(_QWORD *)v50;
    *(_QWORD *)v50 = v51;
    if ( v7 )
      SRCacheContext_Close(v7);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v6,
      v48[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x468,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v6,
      v48[0]);
    v40 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( v40 )
      SRCacheContext_Close(v40);
    return v6;
  }
  v8 = *(_QWORD *)v48;
  if ( !*(_QWORD *)v48 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x469,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)0x80670012LL,
      0);
    v43 = *(_QWORD *)v48;
    *(_QWORD *)v48 = 0LL;
    if ( v43 )
      SRCacheContext_Close(v43);
    return 2154233874LL;
  }
  v53 = 0LL;
  memset_0(v54, 0, sizeof(v54));
  v9 = v54;
  v10 = 0LL;
  v55 = 0LL;
  v11 = 256LL;
  v56 = 256LL;
  Src = v54;
  if ( !a2 )
  {
LABEL_36:
    v49 = 0LL;
    v50 = (int *)&v49;
    v51 = 0LL;
    v52 = 1;
    v27 = SRCacheContext_OpenSubContext(v8, v9, 0LL, &v51);
    if ( v52 )
    {
      v28 = *(_QWORD *)v50;
      *(_QWORD *)v50 = v51;
      if ( v28 )
        SRCacheContext_Close(v28);
    }
    if ( (v27 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)v27,
        v48[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x470,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)v27,
        v48[0]);
      v37 = v49;
      v49 = 0LL;
      if ( v37 )
        SRCacheContext_Close(v37);
      v38 = v53;
      v53 = 0LL;
      if ( v38 )
        SRCache_Free();
      v39 = *(_QWORD *)v48;
      *(_QWORD *)v48 = 0LL;
      if ( !v39 )
        return v27;
    }
    else
    {
      if ( !v49 || (v29 = SRCacheContext_EnumerateData(v49, 0LL, a3), v27 = v29, v29 >= 0) )
      {
        v30 = SRCacheContext_AddToCache(*(_QWORD *)v48, L"Package\\Index\\PackageFullName");
        v27 = v30;
        if ( v30 >= 0 )
        {
          v31 = v49;
          v49 = 0LL;
          if ( v31 )
            SRCacheContext_Close(v31);
          v32 = v53;
          v53 = 0LL;
          if ( v32 )
            SRCache_Free();
          v33 = *(_QWORD *)v48;
          *(_QWORD *)v48 = 0LL;
          if ( v33 )
            SRCacheContext_Close(v33);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v30,
          v48[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x476,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
          (const char *)v27,
          v48[0]);
        v34 = v49;
        v49 = 0LL;
        if ( v34 )
          SRCacheContext_Close(v34);
        v35 = v53;
        v53 = 0LL;
        if ( v35 )
          SRCache_Free();
        v36 = *(_QWORD *)v48;
        *(_QWORD *)v48 = 0LL;
        if ( v36 )
          SRCacheContext_Close(v36);
        return v27;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v29,
        v48[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x473,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)v27,
        v48[0]);
      v41 = v49;
      v49 = 0LL;
      if ( v41 )
        SRCacheContext_Close(v41);
      v42 = v53;
      v53 = 0LL;
      if ( v42 )
        SRCache_Free();
      v39 = *(_QWORD *)v48;
      *(_QWORD *)v48 = 0LL;
      if ( !v39 )
        return v27;
    }
    SRCacheContext_Close(v39);
    return v27;
  }
  v12 = 0LL;
  v13 = 0LL;
  for ( i = a2; *i; ++i )
  {
    if ( (unsigned __int64)++v12 >= 0x7FFFFFFF )
    {
      v19 = -2147024809;
      v22 = 325LL;
      goto LABEL_28;
    }
    if ( *i == 94 )
      ++v13;
  }
  v15 = v13 + v12 + 1;
  if ( v15 <= 0x100 )
  {
LABEL_14:
    if ( v13 )
    {
      v26 = &v9[2 * v10];
      if ( v12 )
      {
        v46 = v12;
        do
        {
          if ( *a2 == 94 )
            *v26++ = 94;
          v47 = *a2++;
          *v26++ = v47;
          --v46;
        }
        while ( v46 );
      }
      *v26 = 0;
    }
    else
    {
      v16 = 2147483646LL;
      if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
      {
        v19 = -2147024809;
LABEL_27:
        v22 = 329LL;
        goto LABEL_28;
      }
      v17 = v11;
      v18 = v9;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v19 = -2147024809;
      if ( !v17 )
        goto LABEL_27;
      v20 = &v9[2 * (v11 - v17)];
      do
      {
        if ( !v16 )
          break;
        if ( !*a2 )
          break;
        *v20++ = *a2++;
        --v16;
        --v17;
      }
      while ( v17 );
      v21 = v20 - 1;
      v19 = -2147024774;
      if ( v17 )
      {
        v21 = v20;
        v19 = 0;
      }
      *v21 = 0;
      if ( !v17 )
        goto LABEL_27;
    }
    v55 += v12;
    v8 = *(_QWORD *)v48;
    v9 = Src;
    goto LABEL_36;
  }
  v44 = (void *)SRCache_AllocStringBuffer((unsigned int)v15);
  v45 = v44;
  if ( v44 )
  {
    memcpy_0(v44, Src, 2 * v56);
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
      &v53,
      v45);
    v9 = v53;
    v11 = v13 + v12 + 1;
    v10 = v55;
    Src = v53;
    v56 = v11;
    goto LABEL_14;
  }
  v19 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL,
    v48[0]);
  v22 = 326LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)v19,
    v48[0]);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x46C,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)v19,
    v48[0]);
  v23 = v53;
  v53 = 0LL;
  if ( v23 )
    SRCache_Free();
  v24 = *(_QWORD *)v48;
  *(_QWORD *)v48 = 0LL;
  if ( v24 )
    SRCacheContext_Close(v24);
  return v19;
}
