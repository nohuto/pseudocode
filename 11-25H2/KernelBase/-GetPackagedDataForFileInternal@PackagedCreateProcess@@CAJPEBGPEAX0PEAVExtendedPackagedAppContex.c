/*
 * XREFs of ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F88
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180157340 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 * Callees:
 *     PathCchRemoveFileSpec @ 0x180006E00 (PathCchRemoveFileSpec.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180022024 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18002AB90 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD2C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180072C98 (-SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180072D1C (-SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180074510 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180074618 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z @ 0x180074A78 (-IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z.c)
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x18007500C (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180077C70 (-OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180078254 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800785B0 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180078D24 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079834 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E274 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x1800F1DE0 (-replace@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180113750 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$integral_constan.c)
 *     ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180122F88 (-SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ??$?0V_lambda_e85781d3b5209b9b69a1e97c831cfcaa_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_e85781d3b5209b9b69a1e97c831cfcaa_@@@Z @ 0x180123570 (--$-0V_lambda_e85781d3b5209b9b69a1e97c831cfcaa_@@X@-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_.c)
 *     ?Get@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@DependencyGraph_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801577DC (-Get@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Depend.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180158A24 (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801593FC (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::GetPackagedDataForFileInternal(
        char *a1,
        void *a2,
        unsigned __int16 *a3,
        struct ExtendedPackagedAppContext *a4)
{
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v12; // eax
  int v13; // eax
  int Next; // eax
  const char *v15; // r9
  unsigned __int16 *v16; // rsi
  int MatchingAppUserModelIdIfPresent; // eax
  const WCHAR *v18; // rdx
  unsigned __int64 v19; // rcx
  int v20; // eax
  const char *v21; // r9
  HLOCAL v22; // rbx
  PWSTR v23; // r14
  __int64 v24; // r8
  PWSTR v25; // rax
  signed int WindowsPplTrustLabelSid; // edi
  int v27; // ecx
  char *v28; // r15
  bool v29; // al
  int v30; // ecx
  const char *v31; // r9
  unsigned int v32; // r13d
  __int64 v33; // rdx
  HLOCAL v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  int v38; // r15d
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // eax
  unsigned __int16 *v45; // r8
  const char *v46; // r9
  HLOCAL v47; // r15
  int v48; // eax
  int v49; // eax
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rdx
  int v59; // eax
  unsigned __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rdx
  int v63; // eax
  __int64 *v64; // rcx
  __int64 v65; // rdx
  __int64 *v66; // rcx
  bool *v67; // [rsp+20h] [rbp-E0h]
  int v68; // [rsp+20h] [rbp-E0h]
  bool v69; // [rsp+30h] [rbp-D0h] BYREF
  char v70; // [rsp+31h] [rbp-CFh] BYREF
  bool v71[6]; // [rsp+32h] [rbp-CEh] BYREF
  __int64 v72; // [rsp+38h] [rbp-C8h] BYREF
  int v73; // [rsp+40h] [rbp-C0h]
  __int64 v74; // [rsp+48h] [rbp-B8h]
  HLOCAL v75; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v76; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL v77; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL v79; // [rsp+70h] [rbp-90h] BYREF
  PWSTR pszPath; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v81; // [rsp+80h] [rbp-80h] BYREF
  __int64 v82; // [rsp+88h] [rbp-78h] BYREF
  __int64 v83; // [rsp+90h] [rbp-70h]
  PSID Sid; // [rsp+98h] [rbp-68h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-60h] BYREF
  HLOCAL v86; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v87[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-40h]
  __int64 v89; // [rsp+C8h] [rbp-38h]
  __int64 v90; // [rsp+D0h] [rbp-30h]
  __int64 v91; // [rsp+D8h] [rbp-28h]
  __int64 v92; // [rsp+E0h] [rbp-20h]
  __int64 v93; // [rsp+E8h] [rbp-18h]
  __int128 v94; // [rsp+F0h] [rbp-10h]
  int v95; // [rsp+100h] [rbp+0h]
  __int64 v96; // [rsp+108h] [rbp+8h]
  __int64 v97; // [rsp+110h] [rbp+10h]
  __int64 v98; // [rsp+118h] [rbp+18h]
  __int64 v99; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v100; // [rsp+128h] [rbp+28h]
  __int128 v101; // [rsp+130h] [rbp+30h] BYREF
  __int128 v102; // [rsp+140h] [rbp+40h]
  __int64 v103; // [rsp+150h] [rbp+50h]
  __int128 v104; // [rsp+160h] [rbp+60h] BYREF
  __int64 v105; // [rsp+170h] [rbp+70h]
  __int128 v106; // [rsp+178h] [rbp+78h]
  __int64 v107; // [rsp+188h] [rbp+88h]
  __int64 v108; // [rsp+190h] [rbp+90h]
  __int64 v109; // [rsp+198h] [rbp+98h]
  __int128 v110; // [rsp+1A0h] [rbp+A0h]
  int v111; // [rsp+1B0h] [rbp+B0h]
  __int64 v112; // [rsp+1B8h] [rbp+B8h]
  __int64 v113; // [rsp+1C0h] [rbp+C0h]
  __int64 v114; // [rsp+1C8h] [rbp+C8h]
  _BYTE v115[120]; // [rsp+1D0h] [rbp+D0h] BYREF
  const unsigned __int16 *v116[3]; // [rsp+248h] [rbp+148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v100 = a3;
  LOBYTE(v83) = 1;
  v76 = 0LL;
  v81 = &v76;
  v82 = 0LL;
  v8 = SRCacheManager_Open(0LL, &v82);
  if ( (_BYTE)v83 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v81, v82);
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v8,
      (int)v67);
    v9 = v8;
    v10 = 375LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v9,
      (int)v67);
    goto LABEL_6;
  }
  v99 = 0LL;
  v12 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v76,
          a3,
          &v99);
  v8 = v12;
  if ( v12 < 0 )
  {
    v9 = (unsigned int)v12;
    v10 = 377LL;
    goto LABEL_5;
  }
  if ( !v99 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)0x80070057LL,
      (int)v67);
    v8 = -2147024809;
    goto LABEL_6;
  }
  v72 = 0LL;
  v73 = 0;
  v74 = 0LL;
  v13 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
          (StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v72,
          (struct StateRepository::Cache::Manager_NoThrow *)&v76,
          v99);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v13,
      (int)v67);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v8,
      v68);
    goto LABEL_44;
  }
  v88 = 0LL;
  *(_OWORD *)v87 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v70 = 0;
  Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v72, 1853LL, v87, &v70);
  v8 = Next;
  if ( Next < 0 )
  {
    v42 = 395LL;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)Next,
      (int)v67);
LABEL_119:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
LABEL_44:
    v36 = v72;
    v72 = 0LL;
    if ( v36 )
      SRCacheContext_Close(v36);
    goto LABEL_6;
  }
  v85 = 0LL;
  Next = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
           (struct StateRepository::Cache::Manager_NoThrow *)&v76,
           a2,
           &v85);
  v8 = Next;
  if ( Next < 0 )
  {
    v42 = 398LL;
    goto LABEL_68;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v70 )
        {
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
          v52 = v72;
          v72 = 0LL;
          goto LABEL_105;
        }
        if ( (v89 & 0x21) != 0 )
          break;
LABEL_66:
        Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(&v72, 1853LL, v87, &v70);
        v8 = Next;
        if ( Next < 0 )
        {
          v42 = 530LL;
          goto LABEL_68;
        }
      }
      v69 = 0;
      Next = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
               (struct StateRepository::Cache::Manager_NoThrow *)&v76,
               v85,
               (__int64)v87[0],
               &v69);
      v8 = Next;
      if ( Next < 0 )
      {
        v42 = 407LL;
        goto LABEL_68;
      }
      if ( !v69 )
        goto LABEL_66;
      *((_DWORD *)a4 + 137) = 0;
      v75 = 0LL;
      if ( a1 )
        break;
      if ( (int)PackagedCreateProcess::GetNewFilePathIfPresent(
                  *((PCWSTR *)a4 + 75),
                  *((_DWORD *)a4 + 157),
                  (__int64)&v75) >= 0 )
        goto LABEL_19;
      MatchingAppUserModelIdIfPresent = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
                                          &v72,
                                          1853LL,
                                          v87,
                                          &v70);
      v8 = MatchingAppUserModelIdIfPresent;
      if ( MatchingAppUserModelIdIfPresent < 0 )
      {
        v54 = 422LL;
        goto LABEL_117;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &hMem,
      a1,
      0xFFFFFFFFFFFFFFFFuLL,
      v15);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      &v75,
      &hMem);
    if ( hMem )
      LocalFree(hMem);
LABEL_19:
    v16 = (unsigned __int16 *)v75;
    if ( !v75 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)0x8007000ELL,
        (int)v67);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
LABEL_39:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
      v35 = v72;
      v72 = 0LL;
LABEL_35:
      if ( v35 )
        SRCacheContext_Close(v35);
      v8 = -2147024882;
      goto LABEL_6;
    }
    MatchingAppUserModelIdIfPresent = PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
                                        (unsigned __int16 *)v75,
                                        (const struct StateRepository::Cache::Entity::Package_NoThrow *)v87,
                                        v85,
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v76,
                                        a4);
    v8 = MatchingAppUserModelIdIfPresent;
    if ( MatchingAppUserModelIdIfPresent < 0 )
    {
      v54 = 428LL;
LABEL_117:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v54,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)MatchingAppUserModelIdIfPresent,
        (int)v67);
LABEL_118:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
      goto LABEL_119;
    }
    if ( !*((_DWORD *)a4 + 137) )
    {
      v81 = 0LL;
      LODWORD(v82) = 0;
      v83 = 0LL;
      v57 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
              &v81,
              &v76,
              v85,
              v87[0]);
      v8 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24A,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
          (const char *)(unsigned int)v57,
          (int)v67);
        v60 = v8;
        v61 = 434LL;
      }
      else
      {
        v103 = 0LL;
        v69 = 0;
        v101 = 0LL;
        v102 = 0LL;
        v59 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::Get(&v81, v58, &v101, &v69);
        v8 = v59;
        if ( v59 >= 0 )
        {
          while ( 1 )
          {
            if ( !v69 )
              goto LABEL_142;
            v67 = v71;
            v104 = 0LL;
            v110 = 0LL;
            v105 = 0LL;
            v107 = 0LL;
            v106 = 0LL;
            v108 = 0LL;
            v109 = 0LL;
            v111 = 0;
            v112 = 0LL;
            v113 = 0LL;
            v114 = 0LL;
            v71[0] = 0;
            StateRepository::Cache::Entity::Package_NoThrow::Get(&v76, *((_QWORD *)&v102 + 1), 1853LL, &v104);
            if ( v71[0] )
            {
              v63 = PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
                      v16,
                      (const struct StateRepository::Cache::Entity::Package_NoThrow *)&v104,
                      v85,
                      (struct StateRepository::Cache::Manager_NoThrow *)&v76,
                      a4);
              v8 = v63;
              if ( v63 < 0 )
              {
                v65 = 449LL;
LABEL_148:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v65,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)(unsigned int)v63,
                  (int)v67);
                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v104);
                goto LABEL_151;
              }
              if ( *((_DWORD *)a4 + 137) )
                break;
            }
            LODWORD(v82) = v82 + 1;
            v63 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::Get(&v81, v62, &v101, &v69);
            v8 = v63;
            if ( v63 < 0 )
            {
              v65 = 456LL;
              goto LABEL_148;
            }
            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v104);
          }
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v104);
LABEL_142:
          v64 = v81;
          v81 = 0LL;
          if ( v64 )
            SRCacheContext_Close(v64);
          if ( !*((_DWORD *)a4 + 137) )
          {
            LocalFree(v16);
            goto LABEL_66;
          }
          goto LABEL_22;
        }
        v60 = (unsigned int)v59;
        v61 = 439LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v61,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)v60,
        (int)v67);
LABEL_151:
      v66 = v81;
      v81 = 0LL;
      if ( v66 )
        SRCacheContext_Close(v66);
      goto LABEL_118;
    }
LABEL_22:
    v18 = (const WCHAR *)*((_QWORD *)a4 + 75);
    v19 = *((_QWORD *)a4 + 74);
    v77 = 0LL;
    v20 = PathAllocCombine(v19, v18, 1u, (unsigned __int16 **)&v77);
    v8 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D1,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v20,
        (int)v67);
      if ( v77 )
        LocalFree(v77);
      LocalFree(v16);
      goto LABEL_119;
    }
    v22 = v77;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPath,
      (char *)v77,
      0xFFFFFFFFFFFFFFFFuLL,
      v21);
    v23 = pszPath;
    if ( !pszPath )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D3,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)0x8007000ELL,
        (int)v67);
      if ( v22 )
        LocalFree(v22);
      LocalFree(v16);
      goto LABEL_39;
    }
    v24 = 0x7FFFFFFFLL;
    v25 = pszPath;
    do
    {
      if ( !*v25 )
        break;
      ++v25;
      --v24;
    }
    while ( v24 );
    WindowsPplTrustLabelSid = v24 == 0 ? 0x80070057 : 0;
    if ( !v24 )
    {
      v40 = 469LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)WindowsPplTrustLabelSid,
        (int)v67);
      LocalFree(v23);
      if ( v22 )
        LocalFree(v22);
      LocalFree(v16);
LABEL_60:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
      v41 = v72;
      v72 = 0LL;
LABEL_61:
      if ( v41 )
        SRCacheContext_Close(v41);
      v8 = WindowsPplTrustLabelSid;
      goto LABEL_6;
    }
    WindowsPplTrustLabelSid = PathCchRemoveFileSpec(
                                pszPath,
                                (0x7FFFFFFF - v24) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64));
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v40 = 470LL;
      goto LABEL_57;
    }
    v27 = HIDWORD(v89);
    v28 = (char *)v87[1];
    *((_BYTE *)a4 + 624) = BYTE4(v89) & 1;
    *((_BYTE *)a4 + 626) = (v27 & 0x400000) != 0;
    v29 = (v27 & 0x800) != 0;
    v30 = *((_DWORD *)a4 + 157);
    *((_BYTE *)a4 + 625) = v29;
    if ( !PackagedCreateProcess::IsTrustLabelAceSupported(v30) )
      goto LABEL_30;
    if ( !HIDWORD(v90) )
      break;
    if ( HIDWORD(v90) != 3 )
    {
LABEL_30:
      v32 = 0;
      goto LABEL_31;
    }
    v71[1] = 0;
    Sid = 0LL;
    WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v55 = 493LL;
LABEL_153:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v55,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)WindowsPplTrustLabelSid,
        (int)v67);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v77);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
      v41 = v72;
      v72 = 0LL;
      goto LABEL_61;
    }
    WindowsPplTrustLabelSid = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                (const unsigned __int16 *)v22,
                                Sid,
                                0,
                                v50,
                                1,
                                &v71[1]);
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v55 = 495LL;
      goto LABEL_153;
    }
    if ( v71[1] )
    {
      v32 = 0;
      if ( Sid )
        RtlFreeSid(Sid);
LABEL_31:
      *(_BYTE *)a4 = 1;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v79,
        (char *)v22,
        0xFFFFFFFFFFFFFFFFuLL,
        v31);
      v34 = v79;
      if ( !v79 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FC,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)0x8007000ELL,
          (int)v67);
        LocalFree(v23);
        if ( v22 )
          LocalFree(v22);
        LocalFree(v16);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
        v35 = v72;
        v72 = 0LL;
        goto LABEL_35;
      }
      if ( *((_DWORD *)a4 + 137) == 1 )
      {
        LOBYTE(v33) = 0;
        hMem = 0LL;
        v86 = 0LL;
        v43 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
                v115,
                v33);
        v44 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                (__int64)&hMem,
                v43);
        v38 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x201,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)v44,
            (int)v67);
          if ( hMem )
            LocalFree(hMem);
          goto LABEL_49;
        }
        v47 = hMem;
        v116[1] = (const unsigned __int16 *)hMem;
        v116[2] = L"\\SystemUWPLauncher.exe";
        v116[0] = 0LL;
        v48 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (__int64)&v86,
                v116,
                v45,
                v46);
        v32 = v48;
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x202,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)v48,
            (int)v67);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v86);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v79);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v77);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
          v51 = v72;
          v72 = 0LL;
LABEL_99:
          if ( v51 )
            SRCacheContext_Close(v51);
          v8 = v32;
          goto LABEL_6;
        }
        v32 = 0;
        hMem = v34;
        v79 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
          &v79,
          &v86);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
          &v86,
          &hMem);
        if ( hMem )
          LocalFree(hMem);
        if ( v86 )
          LocalFree(v86);
        if ( v47 )
          LocalFree(v47);
        v34 = v79;
      }
      else
      {
        v37 = StringCchCopyW((char *)a4 + 262, 128LL, v28);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x207,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)v37,
            (int)v67);
LABEL_49:
          LocalFree(v34);
LABEL_50:
          LocalFree(v23);
          if ( v22 )
            LocalFree(v22);
          LocalFree(v16);
          goto LABEL_53;
        }
      }
      v49 = ExtendedPackagedAppContext::SetFinalPath(a4, (unsigned __int16 *)v34);
      v38 = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20A,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)v49,
          (int)v67);
        if ( !v34 )
          goto LABEL_50;
        goto LABEL_49;
      }
      v38 = ExtendedPackagedAppContext::SetCurrentDirectoryW(a4, v23);
      if ( v38 < 0 )
      {
        v56 = 523LL;
      }
      else
      {
        v38 = ExtendedPackagedAppContext::SetPackageFamilyName(a4, v100);
        if ( v38 >= 0 )
        {
          if ( v34 )
            LocalFree(v34);
          LocalFree(v23);
          if ( v22 )
            LocalFree(v22);
          LocalFree(v16);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
          v51 = v72;
          v72 = 0LL;
          goto LABEL_99;
        }
        v56 = 524LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v56,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v38,
        (int)v67);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v79);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v77);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
LABEL_53:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
      v39 = v72;
      v72 = 0LL;
      if ( v39 )
        SRCacheContext_Close(v39);
      v8 = v38;
      goto LABEL_6;
    }
    v53 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(&v72, 1853LL, v87, &v70);
    WindowsPplTrustLabelSid = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F4,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)v53,
        (int)v67);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v77);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
      goto LABEL_60;
    }
    if ( Sid )
      RtlFreeSid(Sid);
    LocalFree(v23);
    if ( v22 )
      LocalFree(v22);
    LocalFree(v16);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E6,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)0x80070490LL,
    (int)v67);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v77);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v75);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v87);
  v52 = v72;
  v72 = 0LL;
LABEL_105:
  if ( v52 )
    SRCacheContext_Close(v52);
  v8 = -2147023728;
LABEL_6:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v76, 0LL);
  return v8;
}
