/*
 * XREFs of ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043D74 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043E9C (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180043F80 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180045BC0 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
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
 *     ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180045440 (-ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV123.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1800A3474 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Get(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  __int64 v5; // rsi
  __int64 v8; // rcx
  __int64 v9; // r12
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rbx
  wchar_t *i; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  unsigned __int16 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned __int16 *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  unsigned __int16 *v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  unsigned __int16 *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int16 *v36; // rcx
  unsigned __int16 *v37; // rdx
  wchar_t *v38; // rcx
  __int64 v39; // rcx
  void *v40; // rax
  void *v41; // rsi
  __int64 v42; // r8
  unsigned __int16 v43; // ax
  int v44[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+28h] [rbp-D8h] BYREF
  int *v46; // [rsp+30h] [rbp-D0h]
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  char v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v50; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v51[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+258h] [rbp+158h]
  unsigned __int64 v53; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wchar_t Buffer[20]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v5 = a4;
  v49 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x453,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)0x80070057LL,
      v44[0]);
    return 2147942487LL;
  }
  v8 = *a1;
  v9 = 0LL;
  v46 = v44;
  v45 = 0LL;
  *(_QWORD *)v44 = 0LL;
  v47 = 0LL;
  v48 = 1;
  v10 = SRCacheContext_Open(v8, L"Package\\Data", 0LL, &v47);
  if ( v48 )
  {
    v11 = *(_QWORD *)v46;
    *(_QWORD *)v46 = v47;
    if ( v11 )
      SRCacheContext_Close(v11);
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v10,
      v44[0]);
    v34 = 1192LL;
    goto LABEL_44;
  }
  if ( !*(_QWORD *)v44 )
  {
    v10 = -2140733422;
    v34 = 1193LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v10,
      v44[0]);
    goto LABEL_45;
  }
  v50 = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v52 = 0LL;
  Src = v51;
  v53 = 256LL;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v10 = -2147418113;
    v19 = 374LL;
    v20 = 2147549183LL;
  }
  else
  {
    v12 = 0LL;
    for ( i = Buffer; *i; ++i )
    {
      if ( (unsigned __int64)++v12 >= 0x7FFFFFFF )
      {
        v10 = -2147024809;
        v19 = 325LL;
        v20 = 2147942487LL;
        goto LABEL_19;
      }
      if ( *i == 94 )
        ++v9;
    }
    v14 = v52;
    v15 = v53;
    v16 = v12 + v9 + v52 + 1;
    if ( v16 <= v53 )
    {
      v17 = (unsigned __int16 *)Src;
LABEL_16:
      if ( v9 )
      {
        v37 = &v17[v14];
        v38 = Buffer;
        if ( v12 )
        {
          v42 = v12;
          do
          {
            if ( *v38 == 94 )
              *v37++ = 94;
            v43 = *v38++;
            *v37++ = v43;
            --v42;
          }
          while ( v42 );
        }
        *v37 = 0;
      }
      else
      {
        v18 = StringCchCatW(v17, v15, Buffer);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 329LL;
          v20 = (unsigned int)v18;
          goto LABEL_19;
        }
      }
      v52 += v12;
      v46 = (int *)&v45;
      v47 = 0LL;
      v48 = 1;
      v10 = SRCacheContext_OpenSubContext(*(_QWORD *)v44, Src, 0LL, &v47);
      if ( v48 )
      {
        v23 = *(_QWORD *)v46;
        *(_QWORD *)v46 = v47;
        if ( v23 )
          SRCacheContext_Close(v23);
      }
      if ( (v10 & 0x80000000) == 0 )
      {
        v24 = *(_QWORD *)v44;
        *a5 = v45 != 0;
        v25 = SRCacheContext_AddToCache(v24, L"Package\\Data");
        v10 = v25;
        if ( v25 >= 0 )
        {
          v26 = v50;
          v50 = 0LL;
          if ( v26 )
            SRCache_Free();
          v27 = *(_QWORD *)v44;
          *(_QWORD *)v44 = 0LL;
          if ( v27 )
            SRCacheContext_Close(v27);
          goto LABEL_34;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v25,
          v44[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4AF,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
          (const char *)v10,
          v44[0]);
        v32 = v50;
        v50 = 0LL;
        if ( v32 )
          SRCache_Free();
        v33 = *(_QWORD *)v44;
        *(_QWORD *)v44 = 0LL;
        if ( !v33 )
        {
LABEL_46:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x456,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
            (const char *)v10,
            v44[0]);
          v35 = v45;
          v45 = 0LL;
          if ( v35 )
            SRCacheContext_Close(v35);
          return v10;
        }
LABEL_42:
        SRCacheContext_Close(v33);
        goto LABEL_46;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)v10,
        v44[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AD,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)v10,
        v44[0]);
      v36 = v50;
      v50 = 0LL;
      if ( v36 )
        SRCache_Free();
LABEL_45:
      v33 = *(_QWORD *)v44;
      *(_QWORD *)v44 = 0LL;
      if ( !v33 )
        goto LABEL_46;
      goto LABEL_42;
    }
    v40 = (void *)SRCache_AllocStringBuffer((unsigned int)v16);
    v41 = v40;
    if ( v40 )
    {
      memcpy_0(v40, Src, 2 * v53);
      wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
        &v50,
        v41);
      v17 = v50;
      v15 = v16;
      v14 = v52;
      v5 = v49;
      Src = v50;
      v53 = v16;
      goto LABEL_16;
    }
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v44[0]);
    v5 = v49;
    v19 = 326LL;
    v20 = 2147942414LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)v20,
    v44[0]);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4AC,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)v10,
    v44[0]);
  v21 = v50;
  v50 = 0LL;
  if ( v21 )
    SRCache_Free();
  v22 = *(_QWORD *)v44;
  *(_QWORD *)v44 = 0LL;
  if ( v22 )
    SRCacheContext_Close(v22);
  if ( (v10 & 0x80000000) != 0 )
    goto LABEL_46;
LABEL_34:
  if ( !*a5 )
  {
    v30 = v45;
    v45 = 0LL;
    if ( !v30 )
      return 0LL;
    goto LABEL_37;
  }
  v28 = StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(&v45, v5, a3, a2);
  v29 = v28;
  if ( v28 >= 0 )
  {
    v30 = v45;
    v45 = 0LL;
    if ( !v30 )
      return 0LL;
LABEL_37:
    SRCacheContext_Close(v30);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45B,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)(unsigned int)v28,
    v44[0]);
  v39 = v45;
  v45 = 0LL;
  if ( v39 )
    SRCacheContext_Close(v39);
  return v29;
}
