/*
 * XREFs of GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x180150228 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002394 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800024A8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000653C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x18004361C (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180043A18 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043D74 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043E9C (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180044A48 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180046870 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetEffectivePackageStatusForUser @ 0x1800EF8C0 (GetEffectivePackageStatusForUser.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F2974 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800F2A2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A4FC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18014F2B4 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x18014F44C (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     IsPackageHardeningAllowed @ 0x1801513AC (IsPackageHardeningAllowed.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18015275C (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1801533BC (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x1801543B4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall GetBestMatchPackageFullNameAndStatus(
        unsigned __int16 *a1,
        unsigned int *a2,
        void **a3,
        char a4,
        char *a5,
        char a6,
        __int64 a7,
        __int64 *a8,
        _BYTE *a9)
{
  char v9; // r13
  char v11; // r14
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  char v20; // si
  unsigned __int64 v21; // rbx
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // r15
  bool v25; // di
  const unsigned __int16 *v26; // rsi
  const char *v27; // rdx
  const char *v28; // rax
  __int64 v29; // r9
  tip2::test_flag *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  int IsBetterMatch; // edi
  char v36; // al
  char v37; // r12
  __int64 v38; // rcx
  bool v39; // di
  BOOL v40; // r14d
  unsigned int EffectivePackageStatusForUser; // eax
  const char *v42; // r9
  unsigned int v43; // edi
  char v44; // si
  void *v45; // rdx
  char *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rdx
  void *v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  void *v54; // rdx
  const char **v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v59; // [rsp+30h] [rbp-D0h]
  bool v60; // [rsp+50h] [rbp-B0h] BYREF
  char v61; // [rsp+51h] [rbp-AFh] BYREF
  char v62[6]; // [rsp+52h] [rbp-AEh] BYREF
  void *v63; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v66; // [rsp+70h] [rbp-90h] BYREF
  __int64 v67; // [rsp+78h] [rbp-88h] BYREF
  int v68; // [rsp+80h] [rbp-80h]
  __int64 v69; // [rsp+88h] [rbp-78h]
  __int64 v70; // [rsp+90h] [rbp-70h] BYREF
  __int64 v71; // [rsp+98h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-58h] BYREF
  char *v74[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int64 v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  __int128 v81; // [rsp+F0h] [rbp-10h]
  int v82; // [rsp+100h] [rbp+0h]
  __int64 v83; // [rsp+108h] [rbp+8h]
  __int64 v84; // [rsp+110h] [rbp+10h]
  const WCHAR *v85; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v86; // [rsp+128h] [rbp+28h] BYREF
  __int64 v87; // [rsp+130h] [rbp+30h] BYREF
  char v88; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  unsigned int *v91; // [rsp+198h] [rbp+98h] BYREF
  void **v92; // [rsp+1A0h] [rbp+A0h]
  char v93; // [rsp+1A8h] [rbp+A8h]

  v93 = a4;
  v92 = a3;
  v91 = a2;
  v9 = 0;
  v88 = 1;
  *a2 = 0;
  v70 = 0LL;
  v86 = &v70;
  v87 = 0LL;
  v11 = a4;
  v12 = SRCacheManager_Open(0LL, &v87);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v86);
  if ( (v12 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v12);
    v13 = v12;
    v14 = 1154LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v13);
    goto LABEL_93;
  }
  v72 = 0LL;
  v15 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
          (struct StateRepository::Cache::Manager_NoThrow *)&v70,
          0LL,
          &v72);
  v12 = v15;
  if ( v15 < 0 )
  {
    v14 = 1158LL;
LABEL_5:
    v13 = (unsigned int)v15;
    goto LABEL_6;
  }
  if ( !v72 )
  {
    v12 = -2147009196;
    v14 = 1159LL;
    v13 = 2147958100LL;
    goto LABEL_6;
  }
  v73 = 0LL;
  v15 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v70,
          a1,
          &v73);
  v12 = v15;
  if ( v15 < 0 )
  {
    v14 = 1163LL;
    goto LABEL_5;
  }
  if ( !v73 )
  {
    v12 = -2147023728;
    v14 = 1164LL;
    v13 = 2147943568LL;
    goto LABEL_6;
  }
  v67 = 0LL;
  v68 = 0;
  v69 = 0LL;
  v16 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v70,
          v73,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v67);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x490,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_15;
  }
  v75 = 0LL;
  *(_OWORD *)v74 = 0LL;
  v81 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v82 = 0;
  v83 = 0LL;
  v84 = 0LL;
  v66 = 0;
  v60 = 0;
  v63 = 0LL;
  v18 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v67, 45LL, (__int64)v74, &v60);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49D,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v18);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
LABEL_15:
    v17 = v67;
    v67 = 0LL;
LABEL_16:
    if ( v17 )
      SRCacheContext_Close(v17);
    goto LABEL_93;
  }
  v20 = a6;
  v21 = 0LL;
  LOBYTE(v19) = a6;
  v22 = IsPackageHardeningAllowed(v19);
  v24 = a7;
  v25 = v60;
  if ( !v22 && v60 && HIDWORD(v77) == 2 && a7 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                  a7,
                  &v64)
             + 274) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v64);
  }
  LOBYTE(v23) = v20;
  v61 = 0;
  if ( (unsigned __int8)IsPackageHardeningAllowed(v23) )
  {
    if ( v25 )
    {
      if ( HIDWORD(v77) == 2 )
      {
        pulDeviceFamily[0] = -1;
        RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
        if ( pulDeviceFamily[0] != 10 )
        {
          v9 = 1;
          if ( a9 )
            *a9 = 1;
          if ( v24 )
          {
            tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
              v24,
              &v64);
            *(_BYTE *)(v64 + 274) = 1;
            v26 = (const unsigned __int16 *)v74[1];
            v28 = tip2::details::reason_string(
                    (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::packageFullNameFlag",
                    v27);
            v30 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(v29 + 8, 5LL, v28);
            if ( v30 )
              tip2::test_flag::set_value(v30, v26);
            tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v64);
            tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v64);
            v20 = a6;
          }
          if ( a8 && *(_DWORD *)*a8 > 5u && tlgKeywordOn(*a8, 0x400000000000LL) )
          {
            *(char **)pulDeviceFamily = v74[1];
            v64 = 0x1000000LL;
            v71 = (__int64)a1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
              v31,
              (__int64)&unk_18036B6AF,
              v32,
              v33,
              (const WCHAR **)&v71,
              (const WCHAR **)pulDeviceFamily,
              (__int64)&v64);
          }
        }
      }
      goto LABEL_39;
    }
LABEL_84:
    v49 = v63;
    v46 = a5;
LABEL_85:
    v54 = v49;
    v63 = 0LL;
    v55 = (const char **)v92;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v92,
      v54);
    LOBYTE(v56) = v20;
    if ( (unsigned __int8)IsPackageHardeningAllowed(v56) && v9 && v11 && *v46 )
    {
      LODWORD(v59) = (unsigned __int8)*v46;
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x550,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80073D35LL,
        (unsigned __int64)"AddDependencyToProcessPackageGraph: Found inbox package %ls that hasn't been registered for th"
                          "e user. Should service = %x.",
        *v55,
        v59);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
    v57 = v67;
    v67 = 0LL;
    if ( v57 )
      SRCacheContext_Close(v57);
    v12 = 0;
    goto LABEL_93;
  }
  while ( 1 )
  {
LABEL_39:
    if ( !v25 )
      goto LABEL_84;
    *(_QWORD *)pulDeviceFamily = 0LL;
    v62[0] = 0;
    IsBetterMatch = AddDependencyToProcessPackageGraph_IsBetterMatch(
                      v21,
                      (__int64)v74,
                      v9,
                      &v61,
                      v20,
                      v24,
                      pulDeviceFamily,
                      v62);
    if ( IsBetterMatch < 0 )
      break;
    LOBYTE(v34) = v20;
    v36 = IsPackageHardeningAllowed(v34);
    v37 = v61;
    if ( !v36 || !v9 || v61 )
    {
      if ( v62[0] )
      {
        IsBetterMatch = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                          (struct StateRepository::Cache::Manager_NoThrow *)&v70,
                          v72,
                          (unsigned __int64)v74[0],
                          &v60);
        if ( IsBetterMatch < 0 )
        {
          v48 = 1256LL;
          goto LABEL_81;
        }
        LOBYTE(v38) = v20;
        v39 = 0;
        if ( (unsigned __int8)IsPackageHardeningAllowed(v38) && v9 )
          v39 = v11 != 0;
        v40 = v60;
        if ( v60 || v39 )
        {
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (ARI::Internal *)v74[1], &v66);
          if ( EffectivePackageStatusForUser )
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x4F5,
                    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)EffectivePackageStatusForUser);
            goto LABEL_78;
          }
          v43 = v66;
          v44 = 0;
          if ( (v66 & 0x240813FF) != 0 )
          {
            LODWORD(v59) = v66;
            if ( v93 )
            {
              v44 = 1;
              wil::details::in1diag3::Log_HrMsg(
                retaddr,
                (void *)0x503,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x80073D00LL,
                (unsigned __int64)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs"
                                  " remediation and/or not available, but caller said they will service as needed (PackageStatus = %x)",
                v74[1],
                v59);
              goto LABEL_57;
            }
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x50A,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)0x80073D00LL,
              (unsigned __int64)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs r"
                                "emediation and/or not available and thus not a candidate (PackageStatus = %x)",
              v74[1],
              v59);
            v20 = a6;
          }
          else
          {
LABEL_57:
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v64,
              v74[1],
              0xFFFFFFFFFFFFFFFFuLL,
              v42);
            v45 = (void *)v64;
            if ( !v64 )
            {
              v12 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x512,
                (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x8007000ELL);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v64);
LABEL_78:
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
              v17 = v67;
              v67 = 0LL;
              goto LABEL_16;
            }
            v64 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &v63,
              v45);
            *v91 = v43;
            v46 = a5;
            *a5 = v44;
            v20 = a6;
            LOBYTE(v47) = a6;
            if ( (unsigned __int8)IsPackageHardeningAllowed(v47) && v9 && v37 )
            {
              if ( v40 )
              {
                if ( v24 )
                {
                  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                                v24,
                                &v71)
                           + 277) = 1;
                  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v71);
                }
              }
              else
              {
                *v46 = 1;
              }
              v49 = v63;
              if ( a8 && *(_DWORD *)*a8 > 5u && tlgKeywordOn(*a8, 0x400000000000LL) )
              {
                v71 = 0x1000000LL;
                pulDeviceFamily[0] = v40;
                v63 = v49;
                LODWORD(v91) = *v91;
                v66 = (unsigned __int8)*v46;
                v85 = a1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v50,
                  (__int64)&unk_18036B5E2,
                  v51,
                  v52,
                  &v85,
                  (const WCHAR **)&v63,
                  (__int64)pulDeviceFamily,
                  (__int64)&v66,
                  (__int64)&v91,
                  (__int64)&v71);
              }
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v64);
              v11 = v93;
              goto LABEL_85;
            }
            v21 = *(_QWORD *)pulDeviceFamily;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v64);
          }
        }
        v11 = v93;
      }
      IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
                        &v67,
                        45LL,
                        (__int64)v74,
                        &v60);
      if ( IsBetterMatch < 0 )
      {
        v48 = 1345LL;
        goto LABEL_81;
      }
      goto LABEL_45;
    }
    IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
                      &v67,
                      45LL,
                      (__int64)v74,
                      &v60);
    if ( IsBetterMatch < 0 )
    {
      v48 = 1248LL;
      goto LABEL_81;
    }
LABEL_45:
    v25 = v60;
  }
  v48 = 1239LL;
LABEL_81:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v48,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)IsBetterMatch);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
  v53 = v67;
  v67 = 0LL;
  if ( v53 )
    SRCacheContext_Close(v53);
  v12 = IsBetterMatch;
LABEL_93:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v70, 0LL);
  return v12;
}
