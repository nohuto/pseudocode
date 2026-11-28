/*
 * XREFs of ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30
 * Callers:
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A3E4 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A640 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A804 (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F88 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     CheckIsMSIXPackage @ 0x180076A70 (CheckIsMSIXPackage.c)
 *     AppXGetPackageSid @ 0x180077460 (AppXGetPackageSid.c)
 *     AppXGetOSMaxVersionTested @ 0x180077840 (AppXGetOSMaxVersionTested.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077FA4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800785B0 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180078D24 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E20 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007DCF8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18007DCF8.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180080770 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     IsMrtResourceRedirectionEnabled @ 0x180109D90 (IsMrtResourceRedirectionEnabled.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18007A150 (-ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV123.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180086C90 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  __int64 v12; // r8
  __int64 v13; // rbx
  wchar_t *i; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned __int16 *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  unsigned __int16 *v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  __int64 v32; // rdx
  unsigned __int16 *v33; // rcx
  unsigned __int16 *v34; // rdx
  wchar_t *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  void *v38; // rax
  void *v39; // rsi
  unsigned __int16 v40; // ax
  unsigned __int16 *v41; // rcx
  int v42[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v43; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v44; // [rsp+30h] [rbp-D0h]
  int *v45; // [rsp+38h] [rbp-C8h]
  __int64 v46; // [rsp+40h] [rbp-C0h] BYREF
  char v47; // [rsp+48h] [rbp-B8h]
  __int64 *v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h] BYREF
  char v50; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v51; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v52[512]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+278h] [rbp+178h]
  unsigned __int64 v54; // [rsp+280h] [rbp+180h]
  void *Src; // [rsp+288h] [rbp+188h]
  wchar_t Buffer[20]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v5 = a4;
  v44 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45D,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)0x80070057LL,
      v42[0]);
    return 2147942487LL;
  }
  v8 = *a1;
  v9 = 0LL;
  v45 = v42;
  v43 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v46 = 0LL;
  v47 = 1;
  v10 = SRCacheContext_Open(v8, L"Package\\Data", 0LL, &v46);
  if ( v47 )
  {
    v11 = *(_QWORD *)v45;
    *(_QWORD *)v45 = v46;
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
      v42[0]);
    v20 = 1202LL;
    goto LABEL_20;
  }
  if ( !*(_QWORD *)v42 )
  {
    v10 = -2140733422;
    v20 = 1203LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v10,
      v42[0]);
    goto LABEL_21;
  }
  v51 = 0LL;
  memset_0(v52, 0, sizeof(v52));
  v53 = 0LL;
  v54 = 256LL;
  Src = v52;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v10 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x176,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      v42[0]);
    goto LABEL_44;
  }
  v13 = 0LL;
  for ( i = Buffer; *i; ++i )
  {
    if ( (unsigned __int64)++v13 >= 0x7FFFFFFF )
    {
      v10 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        v42[0]);
      goto LABEL_26;
    }
    if ( *i == 94 )
      ++v9;
  }
  v15 = v53;
  v16 = v54;
  v17 = v9 + v13 + v53 + 1;
  if ( v17 > v54 )
  {
    v38 = (void *)SRCache_AllocStringBuffer((unsigned int)v17, v54, v12);
    v39 = v38;
    if ( !v38 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B4,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL,
        v42[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x146,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL,
        v42[0]);
      v5 = v44;
      goto LABEL_26;
    }
    memcpy_0(v38, Src, 2 * v54);
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
      &v51,
      v39);
    v18 = v51;
    v16 = v17;
    v15 = v53;
    v5 = v44;
    Src = v51;
    v54 = v17;
  }
  else
  {
    v18 = (unsigned __int16 *)Src;
  }
  if ( v9 )
  {
    v34 = &v18[v15];
    v35 = Buffer;
    if ( v13 )
    {
      v36 = v13;
      do
      {
        if ( *v35 == 94 )
          *v34++ = 94;
        v40 = *v35++;
        *v34++ = v40;
        --v36;
      }
      while ( v36 );
    }
    *v34 = 0;
  }
  else
  {
    v19 = StringCchCatW(v18, v16, (char *)Buffer);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x149,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v19,
        v42[0]);
      goto LABEL_26;
    }
  }
  v53 += v13;
  v10 = 0;
LABEL_26:
  if ( (v10 & 0x80000000) != 0 )
  {
LABEL_44:
    v32 = 1206LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v10,
      v42[0]);
    v33 = v51;
    v51 = 0LL;
    if ( v33 )
      SRCache_Free();
LABEL_21:
    v21 = *(_QWORD *)v42;
    *(_QWORD *)v42 = 0LL;
    if ( !v21 )
    {
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x460,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)v10,
        v42[0]);
      v22 = v43;
      v43 = 0LL;
      if ( v22 )
        SRCacheContext_Close(v22);
      return v10;
    }
LABEL_22:
    SRCacheContext_Close(v21);
    goto LABEL_23;
  }
  v48 = &v43;
  v49 = 0LL;
  v50 = 1;
  v10 = SRCacheContext_OpenSubContext(*(_QWORD *)v42, Src, 0LL, &v49);
  if ( v50 )
  {
    v23 = *v48;
    *v48 = v49;
    if ( v23 )
      SRCacheContext_Close(v23);
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v10,
      v42[0]);
    v32 = 1207LL;
    goto LABEL_45;
  }
  v24 = *(_QWORD *)v42;
  *a5 = v43 != 0;
  v25 = SRCacheContext_AddToCache(v24, L"Package\\Data");
  v10 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v25,
      v42[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B9,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v10,
      v42[0]);
    v41 = v51;
    v51 = 0LL;
    if ( v41 )
      SRCache_Free();
    v21 = *(_QWORD *)v42;
    *(_QWORD *)v42 = 0LL;
    if ( !v21 )
      goto LABEL_23;
    goto LABEL_22;
  }
  v26 = v51;
  v51 = 0LL;
  if ( v26 )
    SRCache_Free();
  v27 = *(_QWORD *)v42;
  *(_QWORD *)v42 = 0LL;
  if ( v27 )
    SRCacheContext_Close(v27);
  if ( !*a5 )
  {
    v30 = v43;
    v43 = 0LL;
    if ( !v30 )
      return 0LL;
    goto LABEL_39;
  }
  v28 = StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(&v43, v5, a3, a2);
  v29 = v28;
  if ( v28 >= 0 )
  {
    v30 = v43;
    v43 = 0LL;
    if ( !v30 )
      return 0LL;
LABEL_39:
    SRCacheContext_Close(v30);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x465,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)(unsigned int)v28,
    v42[0]);
  v37 = v43;
  v43 = 0LL;
  if ( v37 )
    SRCacheContext_Close(v37);
  return v29;
}
