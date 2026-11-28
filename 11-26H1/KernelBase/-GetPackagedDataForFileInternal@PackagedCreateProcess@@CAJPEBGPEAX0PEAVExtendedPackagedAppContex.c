/*
 * XREFs of ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180006C84 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015CE90 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180003C44 (-SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z @ 0x1800048C4 (-IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180006384 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000653C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180006650 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18000701C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002F600 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180043694 (-OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180043A18 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043D74 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180044A48 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180046870 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18004ADFC (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x1800ECFE4 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801155B4 (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 *     ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z @ 0x180118F00 (-SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z @ 0x180124E10 (-SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18012749C (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 *     ??$?0V_lambda_53d136830f653eb414cf4ab6c2ad1445_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_53d136830f653eb414cf4ab6c2ad1445_@@@Z @ 0x18015CCE0 (--$-0V_lambda_53d136830f653eb414cf4ab6c2ad1445_@@X@-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_.c)
 *     ?Get@DependencyGraph_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015D30C (-Get@DependencyGraph_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFl.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::GetPackagedDataForFileInternal(
        const unsigned __int16 *Source,
        void *a2,
        unsigned __int16 *a3,
        struct ExtendedPackagedAppContext *a4)
{
  const unsigned __int16 *v5; // r14
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int Next; // eax
  __int64 v16; // r13
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rax
  rsize_t v19; // rdi
  char *v20; // rax
  char *v21; // rbx
  unsigned __int16 *v22; // rbx
  int MatchingAppUserModelIdIfPresent; // eax
  HRESULT WindowsPplTrustLabelSid; // edi
  const WCHAR *v25; // rdx
  const WCHAR *v26; // rcx
  int v27; // eax
  const char *v28; // r9
  void *v29; // r14
  __int64 v30; // rcx
  char *v31; // rax
  rsize_t v32; // rdi
  _WORD *v33; // rax
  _WORD *v34; // r15
  __int64 v35; // r8
  _WORD *v36; // rax
  int v37; // ecx
  bool v38; // al
  bool v39; // cf
  int v40; // ecx
  const char *v41; // r9
  char *v42; // rax
  rsize_t v43; // rsi
  char *v44; // rax
  char *v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // r8
  unsigned int v48; // r13d
  const char *v49; // r9
  _WORD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  int v53; // esi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  bool v61; // r9
  __int64 v62; // rdx
  void *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  void *v67; // rsi
  int v68; // eax
  int v69; // eax
  __int64 *v70; // rcx
  __int64 *v71; // rcx
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rdx
  int v76; // eax
  __int64 *v77; // rcx
  int v78; // edx
  __int64 *v79; // rcx
  int v80; // eax
  __int64 v81; // r8
  int v82; // eax
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rdx
  bool *v86; // [rsp+20h] [rbp-E0h]
  int v87; // [rsp+20h] [rbp-E0h]
  int v88; // [rsp+20h] [rbp-E0h]
  int v89; // [rsp+20h] [rbp-E0h]
  int v90; // [rsp+20h] [rbp-E0h]
  int v91; // [rsp+20h] [rbp-E0h]
  bool v92; // [rsp+30h] [rbp-D0h] BYREF
  bool v93[7]; // [rsp+31h] [rbp-CFh] BYREF
  void *Sourcea; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v95; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v96; // [rsp+48h] [rbp-B8h]
  __int64 v97; // [rsp+50h] [rbp-B0h]
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v99; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v100; // [rsp+68h] [rbp-98h] BYREF
  int v101[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v102; // [rsp+78h] [rbp-88h]
  PSID Sid; // [rsp+80h] [rbp-80h] BYREF
  __int64 v104; // [rsp+88h] [rbp-78h] BYREF
  __int64 v105[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v106; // [rsp+A0h] [rbp-60h]
  __int64 v107; // [rsp+A8h] [rbp-58h]
  __int64 v108; // [rsp+B0h] [rbp-50h]
  __int64 v109; // [rsp+B8h] [rbp-48h]
  __int64 v110; // [rsp+C0h] [rbp-40h]
  __int64 v111; // [rsp+C8h] [rbp-38h]
  __int128 v112; // [rsp+D0h] [rbp-30h]
  int v113; // [rsp+E0h] [rbp-20h]
  __int64 v114; // [rsp+E8h] [rbp-18h]
  __int64 v115; // [rsp+F0h] [rbp-10h]
  __int64 v116; // [rsp+100h] [rbp+0h] BYREF
  const unsigned __int16 *v117; // [rsp+108h] [rbp+8h]
  unsigned __int16 *v118; // [rsp+110h] [rbp+10h]
  __int128 v119; // [rsp+118h] [rbp+18h] BYREF
  __int128 v120; // [rsp+128h] [rbp+28h]
  __int64 v121; // [rsp+138h] [rbp+38h]
  __int128 v122; // [rsp+140h] [rbp+40h] BYREF
  __int64 v123; // [rsp+150h] [rbp+50h]
  __int128 v124; // [rsp+158h] [rbp+58h]
  __int64 v125; // [rsp+168h] [rbp+68h]
  __int64 v126; // [rsp+170h] [rbp+70h]
  __int64 v127; // [rsp+178h] [rbp+78h]
  __int128 v128; // [rsp+180h] [rbp+80h]
  int v129; // [rsp+190h] [rbp+90h]
  __int64 v130; // [rsp+198h] [rbp+98h]
  __int64 v131; // [rsp+1A0h] [rbp+A0h]
  char v132[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v133[3]; // [rsp+228h] [rbp+128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v117 = Source;
  v5 = Source;
  v118 = a3;
  LOBYTE(v102) = 1;
  v99 = 0LL;
  v100 = &v99;
  *(_QWORD *)v101 = 0LL;
  v8 = SRCacheManager_Open(0LL, v101);
  if ( (_BYTE)v102 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v100, *(_QWORD *)v101);
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v8,
      (int)v86);
    v9 = v8;
    v10 = 375LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v9,
      (int)v86);
    goto LABEL_6;
  }
  v116 = 0LL;
  v12 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v99,
          a3,
          &v116);
  v8 = v12;
  if ( v12 < 0 )
  {
    v9 = (unsigned int)v12;
    v10 = 377LL;
    goto LABEL_5;
  }
  if ( !v116 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)0x80070057LL,
      (int)v86);
    v8 = -2147024809;
    goto LABEL_6;
  }
  v95 = 0LL;
  v96 = 0;
  v97 = 0LL;
  v13 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
          (StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v95,
          (struct StateRepository::Cache::Manager_NoThrow *)&v99,
          v116);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81F,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v13,
      (int)v86);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v8,
      v87);
    goto LABEL_67;
  }
  *(_OWORD *)v105 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0;
  v114 = 0LL;
  v115 = 0LL;
  v93[0] = 0;
  if ( v95 )
  {
    Sourcea = 0LL;
    v14 = SRCacheContext_EnumerateData(v95, v96, &Sourcea);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v14,
        (int)v86);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x755,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)v8,
        v89);
      v58 = 1901LL;
    }
    else
    {
      if ( !Sourcea )
        goto LABEL_14;
      v86 = v93;
      v8 = StateRepository::Cache::Entity::Package_NoThrow::Get(v97, Sourcea, 1853LL, v105);
      if ( (v8 & 0x80000000) == 0 )
        goto LABEL_14;
      v58 = 1906LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v58,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v8,
      (int)v86);
    v59 = v8;
    v60 = 395LL;
LABEL_72:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v60,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)v59,
      (int)v86);
    goto LABEL_73;
  }
LABEL_14:
  v104 = 0LL;
  Next = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
           (struct StateRepository::Cache::Manager_NoThrow *)&v99,
           a2,
           &v104);
  v8 = Next;
  if ( Next < 0 )
  {
    v60 = 398LL;
LABEL_113:
    v59 = (unsigned int)Next;
    goto LABEL_72;
  }
  v16 = 0x7FFFFFFFLL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v93[0] )
          goto LABEL_138;
        if ( (v107 & 0x21) != 0 )
        {
          v92 = 0;
          Next = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                   (struct StateRepository::Cache::Manager_NoThrow *)&v99,
                   v104,
                   v105[0],
                   &v92);
          v8 = Next;
          if ( Next < 0 )
          {
            v60 = 407LL;
            goto LABEL_113;
          }
          if ( v92 )
            break;
        }
LABEL_111:
        Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(&v95, 1853LL, v105, v93);
        v8 = Next;
        if ( Next < 0 )
        {
          v60 = 530LL;
          goto LABEL_113;
        }
      }
      *((_DWORD *)a4 + 137) = 0;
      hMem = 0LL;
      if ( v5 )
        break;
      if ( (int)PackagedCreateProcess::GetNewFilePathIfPresent(
                  *((PCWSTR *)a4 + 75),
                  *((_DWORD *)a4 + 157),
                  (__int64)&hMem) >= 0 )
        goto LABEL_27;
      v73 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(&v95, 1853LL, v105, v93);
      v8 = v73;
      if ( v73 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A6,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)v73,
          (int)v86);
        if ( hMem )
          LocalFree(hMem);
LABEL_73:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
LABEL_67:
        v57 = v95;
        v95 = 0LL;
        if ( v57 )
          SRCacheContext_Close();
        goto LABEL_6;
      }
      if ( hMem )
        LocalFree(hMem);
    }
    v17 = 0x7FFFFFFFLL;
    v18 = v5;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v17;
    }
    while ( v17 );
    v19 = 2 * (v18 - v5);
    v20 = (char *)LocalAlloc(0, v19 + 2);
    v21 = v20;
    if ( v20 )
    {
      memcpy_s(v20, v19 + 2, v5, v19);
      *(_WORD *)&v21[v19] = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &hMem,
      v21);
LABEL_27:
    v22 = (unsigned __int16 *)hMem;
    if ( !hMem )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)0x8007000ELL,
        (int)v86);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
      v56 = v95;
      v95 = 0LL;
      goto LABEL_63;
    }
    MatchingAppUserModelIdIfPresent = PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
                                        (const unsigned __int16 *)hMem,
                                        (const struct StateRepository::Cache::Entity::Package_NoThrow *)v105,
                                        v104,
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v99,
                                        a4);
    WindowsPplTrustLabelSid = MatchingAppUserModelIdIfPresent;
    if ( MatchingAppUserModelIdIfPresent < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)MatchingAppUserModelIdIfPresent,
        (int)v86);
      goto LABEL_91;
    }
    if ( !*((_DWORD *)a4 + 137) )
    {
      v100 = 0LL;
      v101[0] = 0;
      v102 = 0LL;
      v69 = StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
              &v100,
              &v99,
              v104,
              v105[0]);
      v53 = v69;
      if ( v69 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24A,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
          (const char *)(unsigned int)v69,
          (int)v86);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B2,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)v53,
          v88);
        v70 = v100;
        v100 = 0LL;
        if ( v70 )
          SRCacheContext_Close();
        goto LABEL_59;
      }
      v121 = 0LL;
      v119 = 0LL;
      v92 = 0;
      v120 = 0LL;
      if ( !v100 )
        goto LABEL_164;
      Sourcea = 0LL;
      v80 = StateRepository::Cache::Context_NoThrow::EnumerateData(
              (StateRepository::Cache::Context_NoThrow *)&v100,
              v101[0],
              (__int64 *)&Sourcea);
      v53 = v80;
      if ( v80 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17A,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
          (const char *)(unsigned int)v80,
          (int)v86);
        v84 = 402LL;
LABEL_187:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v84,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
          (const char *)(unsigned int)v53,
          (int)v86);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B7,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)v53,
          v90);
LABEL_171:
        v79 = v100;
        v100 = 0LL;
        if ( v79 )
          SRCacheContext_Close();
        goto LABEL_59;
      }
      if ( Sourcea )
      {
        v86 = &v92;
        v53 = StateRepository::Cache::Entity::DependencyGraph_NoThrow::Get(v102, Sourcea, v81, &v119);
        if ( v53 < 0 )
        {
          v84 = 407LL;
          goto LABEL_187;
        }
      }
      while ( 1 )
      {
LABEL_164:
        if ( !v92 )
          goto LABEL_107;
        v86 = &v92;
        v122 = 0LL;
        v128 = 0LL;
        v123 = 0LL;
        v125 = 0LL;
        v124 = 0LL;
        v126 = 0LL;
        v127 = 0LL;
        v129 = 0;
        v130 = 0LL;
        v131 = 0LL;
        v92 = 0;
        StateRepository::Cache::Entity::Package_NoThrow::Get(&v99, *((_QWORD *)&v120 + 1), 1853LL, &v122);
        if ( v92 )
        {
          v76 = PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
                  v22,
                  (const struct StateRepository::Cache::Entity::Package_NoThrow *)&v122,
                  v104,
                  (struct StateRepository::Cache::Manager_NoThrow *)&v99,
                  a4);
          WindowsPplTrustLabelSid = v76;
          if ( v76 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1C1,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
              (const char *)(unsigned int)v76,
              (int)v86);
            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v122);
            v77 = v100;
            v100 = 0LL;
            if ( v77 )
              SRCacheContext_Close();
            goto LABEL_91;
          }
          if ( *((_DWORD *)a4 + 137) )
            break;
        }
        v78 = v101[0] + 1;
        v92 = 0;
        ++v101[0];
        if ( v100 )
        {
          Sourcea = 0LL;
          v82 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                  (StateRepository::Cache::Context_NoThrow *)&v100,
                  v78,
                  (__int64 *)&Sourcea);
          v53 = v82;
          if ( v82 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17A,
              (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
              (const char *)(unsigned int)v82,
              (int)v86);
            v85 = 402LL;
            goto LABEL_190;
          }
          if ( Sourcea )
          {
            v86 = &v92;
            v53 = StateRepository::Cache::Entity::DependencyGraph_NoThrow::Get(v102, Sourcea, v83, &v119);
            if ( v53 < 0 )
            {
              v85 = 407LL;
LABEL_190:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v85,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
                (const char *)(unsigned int)v53,
                (int)v86);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1C8,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                (const char *)(unsigned int)v53,
                v91);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v122);
              goto LABEL_171;
            }
          }
        }
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v122);
      }
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v122);
LABEL_107:
      v71 = v100;
      v100 = 0LL;
      if ( v71 )
        SRCacheContext_Close();
      if ( !*((_DWORD *)a4 + 137) )
      {
        LocalFree(v22);
        goto LABEL_111;
      }
    }
    v25 = (const WCHAR *)*((_QWORD *)a4 + 75);
    v26 = (const WCHAR *)*((_QWORD *)a4 + 74);
    Sourcea = 0LL;
    v27 = PathAllocCombine(v26, v25, 1u, (unsigned __int16 **)&Sourcea);
    WindowsPplTrustLabelSid = v27;
    if ( v27 < 0 )
      break;
    v29 = Sourcea;
    if ( !Sourcea )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF72,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v28);
    v30 = 0x7FFFFFFFLL;
    v31 = (char *)Sourcea;
    do
    {
      if ( !*(_WORD *)v31 )
        break;
      v31 += 2;
      --v30;
    }
    while ( v30 );
    v32 = 2 * ((v31 - (_BYTE *)Sourcea) >> 1);
    v33 = LocalAlloc(0, v32 + 2);
    v34 = v33;
    if ( !v33 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D3,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)0x8007000ELL,
        (int)v86);
      goto LABEL_75;
    }
    memcpy_s(v33, v32 + 2, v29, v32);
    v35 = 0x7FFFFFFFLL;
    v34[v32 / 2] = 0;
    v36 = v34;
    do
    {
      if ( !*v36 )
        break;
      ++v36;
      --v35;
    }
    while ( v35 );
    WindowsPplTrustLabelSid = v35 == 0 ? 0x80070057 : 0;
    if ( !v35 )
    {
      v62 = 469LL;
LABEL_87:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v62,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)WindowsPplTrustLabelSid,
        (int)v86);
LABEL_88:
      LocalFree(v34);
      if ( v29 )
      {
        v63 = v29;
        goto LABEL_90;
      }
      goto LABEL_91;
    }
    WindowsPplTrustLabelSid = PathCchRemoveFileSpec(
                                v34,
                                (0x7FFFFFFF - v35) & ((unsigned __int128)-(__int128)(unsigned __int64)v35 >> 64));
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v62 = 470LL;
      goto LABEL_87;
    }
    v37 = HIDWORD(v107);
    *((_BYTE *)a4 + 624) = BYTE4(v107) & 1;
    v38 = (v37 & 0x800) != 0;
    v39 = (v37 & 0x400000) != 0;
    v40 = *((_DWORD *)a4 + 157);
    *((_BYTE *)a4 + 625) = v38;
    *((_BYTE *)a4 + 626) = v39;
    Sourcea = (void *)v105[1];
    if ( !PackagedCreateProcess::IsTrustLabelAceSupported(v40) )
      goto LABEL_42;
    if ( !HIDWORD(v108) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)0x80070490LL,
        (int)v86);
      LocalFree(v34);
      if ( v29 )
        LocalFree(v29);
      LocalFree(v22);
LABEL_138:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
      v74 = v95;
      v95 = 0LL;
      if ( v74 )
        SRCacheContext_Close();
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v99, 0LL);
      return 2147943568LL;
    }
    if ( HIDWORD(v108) != 3 )
      goto LABEL_42;
    v93[1] = 0;
    Sid = 0LL;
    WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v75 = 493LL;
      goto LABEL_142;
    }
    WindowsPplTrustLabelSid = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                (const unsigned __int16 *)v29,
                                Sid,
                                0,
                                v61,
                                1,
                                &v93[1]);
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v75 = 495LL;
      goto LABEL_142;
    }
    if ( v93[1] )
    {
      if ( Sid )
        RtlFreeSid(Sid);
LABEL_42:
      *(_BYTE *)a4 = 1;
      if ( !v29 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xF72,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v41);
      v42 = (char *)v29;
      do
      {
        if ( !*(_WORD *)v42 )
          break;
        v42 += 2;
        --v16;
      }
      while ( v16 );
      v43 = 2 * ((v42 - (_BYTE *)v29) >> 1);
      v44 = (char *)LocalAlloc(0, v43 + 2);
      v45 = v44;
      if ( v44 )
      {
        memcpy_s(v44, v43 + 2, v29, v43);
        v48 = 0;
        *(_WORD *)&v45[v43] = 0;
        if ( *((_DWORD *)a4 + 137) != 1 )
        {
          v49 = (const char *)Sourcea;
          v50 = (_WORD *)((char *)a4 + 262);
          v51 = 2147483646LL;
          v52 = 128LL;
          do
          {
            if ( !v51 )
              goto LABEL_53;
            v47 = *(unsigned __int16 *)v49;
            if ( !(_WORD)v47 )
              break;
            *v50 = v47;
            v49 += 2;
            ++v50;
            --v51;
            --v52;
          }
          while ( v52 );
          if ( v52 )
          {
LABEL_53:
            *v50 = 0;
            goto LABEL_54;
          }
          *(v50 - 1) = 0;
          v53 = -2147024774;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x207,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)0x8007007ALL,
            (int)v86);
LABEL_57:
          LocalFree(v45);
LABEL_58:
          LocalFree(v34);
          LocalFree(v29);
LABEL_59:
          LocalFree(v22);
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
          v55 = v95;
          v95 = 0LL;
          if ( v55 )
            SRCacheContext_Close();
          v8 = v53;
          goto LABEL_6;
        }
        LOBYTE(v46) = 0;
        Sourcea = 0LL;
        hMem = 0LL;
        v65 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
                v132,
                v46);
        v66 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                &Sourcea,
                v65);
        v53 = v66;
        if ( v66 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x201,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)v66,
            (int)v86);
          if ( Sourcea )
            LocalFree(Sourcea);
          goto LABEL_57;
        }
        v67 = Sourcea;
        v133[1] = Sourcea;
        v133[2] = L"\\SystemUWPLauncher.exe";
        v133[0] = 0LL;
        v68 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &hMem,
                v133);
        v48 = v68;
        if ( v68 >= 0 )
        {
          v48 = 0;
          Sourcea = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &Sourcea,
            hMem);
          hMem = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &hMem,
            v45);
          if ( hMem )
            LocalFree(hMem);
          if ( v67 )
            LocalFree(v67);
          v45 = (char *)Sourcea;
LABEL_54:
          v53 = ExtendedPackagedAppContext::SetFinalPath(a4, (unsigned __int16 *)v45, v47, v49);
          if ( v53 < 0 )
          {
            v54 = 522LL;
            goto LABEL_56;
          }
          v53 = ExtendedPackagedAppContext::SetCurrentDirectoryW(a4, v34);
          if ( v53 < 0 )
          {
            v54 = 523LL;
          }
          else
          {
            v53 = ExtendedPackagedAppContext::SetPackageFamilyName(a4, v118);
            if ( v53 >= 0 )
            {
              if ( v45 )
                LocalFree(v45);
              LocalFree(v34);
              LocalFree(v29);
LABEL_121:
              LocalFree(v22);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
              v72 = v95;
              v95 = 0LL;
              if ( v72 )
                SRCacheContext_Close();
              v8 = v48;
              goto LABEL_6;
            }
            v54 = 524LL;
          }
LABEL_56:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v54,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)v53,
            (int)v86);
          if ( v45 )
            goto LABEL_57;
          goto LABEL_58;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x202,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)v68,
          (int)v86);
        if ( hMem )
          LocalFree(hMem);
        if ( v67 )
          LocalFree(v67);
        LocalFree(v45);
        LocalFree(v34);
        LocalFree(v29);
        goto LABEL_121;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FC,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)0x8007000ELL,
        (int)v86);
      LocalFree(v34);
LABEL_75:
      if ( v29 )
        LocalFree(v29);
      LocalFree(v22);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
      v56 = v95;
      v95 = 0LL;
LABEL_63:
      if ( v56 )
        SRCacheContext_Close();
      v8 = -2147024882;
      goto LABEL_6;
    }
    WindowsPplTrustLabelSid = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
                                &v95,
                                1853LL,
                                v105,
                                v93);
    if ( WindowsPplTrustLabelSid < 0 )
    {
      v75 = 500LL;
LABEL_142:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v75,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)WindowsPplTrustLabelSid,
        (int)v86);
      if ( Sid )
        RtlFreeSid(Sid);
      goto LABEL_88;
    }
    if ( Sid )
      RtlFreeSid(Sid);
    LocalFree(v34);
    if ( v29 )
      LocalFree(v29);
    LocalFree(v22);
    v5 = v117;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D1,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)v27,
    (int)v86);
  v63 = Sourcea;
  if ( Sourcea )
LABEL_90:
    LocalFree(v63);
LABEL_91:
  LocalFree(v22);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v105);
  v64 = v95;
  v95 = 0LL;
  if ( v64 )
    SRCacheContext_Close();
  v8 = WindowsPplTrustLabelSid;
LABEL_6:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v99, 0LL);
  return v8;
}
