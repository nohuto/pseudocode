/*
 * XREFs of GetBestMatchPackageFullNameAndStatus @ 0x18014797C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1801481C8 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002218 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000232C (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180020748 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetEffectivePackageStatusForUser @ 0x1800248C0 (GetEffectivePackageStatusForUser.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180074510 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180077B8C (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180078254 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800785B0 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180078D24 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079834 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E274 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B70 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180117208 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180147248 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x1801473D8 (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1801476B0 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     IsPackageHardeningAllowed @ 0x180148DCC (IsPackageHardeningAllowed.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x180149FC0 (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18014ABAC (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014AFA8 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x18014BB34 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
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
  unsigned __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  int IsBetterMatch; // edi
  __int64 v22; // rcx
  char v23; // si
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // r15
  bool v27; // di
  const unsigned __int16 *v28; // rsi
  const char *v29; // rdx
  const char *v30; // rax
  __int64 v31; // r9
  tip2::test_flag *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  char v37; // al
  char v38; // r12
  __int64 v39; // rcx
  bool v40; // di
  BOOL v41; // r14d
  char v42; // si
  unsigned int EffectivePackageStatusForUser; // eax
  const char *v44; // r9
  unsigned int v45; // edi
  void *v46; // rdx
  char *v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rdx
  void *v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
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
  __int64 v85; // [rsp+118h] [rbp+18h]
  const WCHAR *v86; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v87; // [rsp+128h] [rbp+28h] BYREF
  __int64 v88; // [rsp+130h] [rbp+30h] BYREF
  char v89; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  unsigned int *v92; // [rsp+198h] [rbp+98h] BYREF
  void **v93; // [rsp+1A0h] [rbp+A0h]
  char v94; // [rsp+1A8h] [rbp+A8h]

  v94 = a4;
  v93 = a3;
  v92 = a2;
  v9 = 0;
  v89 = 1;
  *a2 = 0;
  v70 = 0LL;
  v87 = &v70;
  v88 = 0LL;
  v11 = a4;
  v12 = SRCacheManager_Open(0LL, &v88);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v87);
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
    v17 = v67;
    v67 = 0LL;
LABEL_15:
    if ( v17 )
      SRCacheContext_Close(v17);
    goto LABEL_93;
  }
  v75 = 0LL;
  *(_OWORD *)v74 = 0LL;
  v81 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v18 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v82 = 0;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v66 = 0;
  v60 = 0;
  v63 = 0LL;
  v19 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v67, 45LL, (__int64)v74, &v60);
  IsBetterMatch = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49D,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v19);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
    v22 = v67;
    v67 = 0LL;
    goto LABEL_19;
  }
  v23 = a6;
  LOBYTE(v20) = a6;
  v24 = IsPackageHardeningAllowed(v20);
  v26 = a7;
  v27 = v60;
  if ( !v24 && v60 && HIDWORD(v77) == 2 && a7 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                  a7,
                  &v64)
             + 274) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v64);
  }
  LOBYTE(v25) = v23;
  v61 = 0;
  if ( (unsigned __int8)IsPackageHardeningAllowed(v25) )
  {
    if ( v27 )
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
          if ( v26 )
          {
            tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
              v26,
              &v64);
            *(_BYTE *)(v64 + 274) = 1;
            v28 = (const unsigned __int16 *)v74[1];
            v30 = tip2::details::reason_string(
                    (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::packageFullNameFlag",
                    v29);
            v32 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(v31 + 8, 5LL, v30);
            if ( v32 )
              tip2::test_flag::set_value(v32, v28);
            tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v64);
            tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v64);
            v23 = a6;
          }
          if ( a8 && *(_DWORD *)*a8 > 5u && tlgKeywordOn(*a8, 0x400000000000LL) )
          {
            *(char **)pulDeviceFamily = v74[1];
            v64 = 0x1000000LL;
            v71 = (__int64)a1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
              v33,
              (__int64)&unk_180369E11,
              v34,
              v35,
              (const WCHAR **)&v71,
              (const WCHAR **)pulDeviceFamily,
              (__int64)&v64);
          }
        }
      }
      goto LABEL_41;
    }
LABEL_84:
    v50 = v63;
    v47 = a5;
LABEL_85:
    v63 = 0LL;
    v54 = v50;
    v55 = (const char **)v93;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v93,
      v54);
    LOBYTE(v56) = v23;
    if ( (unsigned __int8)IsPackageHardeningAllowed(v56) && v9 && v11 && *v47 )
    {
      LODWORD(v59) = (unsigned __int8)*v47;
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
LABEL_41:
    if ( !v27 )
      goto LABEL_84;
    *(_QWORD *)pulDeviceFamily = 0LL;
    v62[0] = 0;
    IsBetterMatch = AddDependencyToProcessPackageGraph_IsBetterMatch(
                      v18,
                      (__int64)v74,
                      v9,
                      &v61,
                      v23,
                      v26,
                      pulDeviceFamily,
                      v62);
    if ( IsBetterMatch < 0 )
      break;
    LOBYTE(v36) = v23;
    v37 = IsPackageHardeningAllowed(v36);
    v38 = v61;
    if ( !v37 || !v9 || v61 )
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
          v49 = 1256LL;
          goto LABEL_83;
        }
        LOBYTE(v39) = v23;
        v40 = 0;
        if ( (unsigned __int8)IsPackageHardeningAllowed(v39) && v9 )
          v40 = v11 != 0;
        v41 = v60;
        if ( v60 || v40 )
        {
          v42 = 0;
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (ARI::Internal *)v74[1], &v66);
          if ( EffectivePackageStatusForUser )
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x4F5,
                    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)EffectivePackageStatusForUser);
            goto LABEL_80;
          }
          v45 = v66;
          if ( (v66 & 0x240813FF) != 0 )
          {
            v42 = 1;
            LODWORD(v59) = v66;
            if ( v94 )
            {
              wil::details::in1diag3::Log_HrMsg(
                retaddr,
                (void *)0x503,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x80073D00LL,
                (unsigned __int64)"AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs"
                                  " remediation and/or not available, but caller said they will service as needed (PackageStatus = %x)",
                v74[1],
                v59);
              goto LABEL_59;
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
            v23 = a6;
          }
          else
          {
LABEL_59:
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v64,
              v74[1],
              0xFFFFFFFFFFFFFFFFuLL,
              v44);
            v46 = (void *)v64;
            if ( !v64 )
            {
              v12 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x512,
                (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x8007000ELL);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v64);
LABEL_80:
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
              StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
              v17 = v67;
              v67 = 0LL;
              goto LABEL_15;
            }
            v64 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &v63,
              v46);
            v18 = *(_QWORD *)pulDeviceFamily;
            *v92 = v45;
            v47 = a5;
            *a5 = v42;
            v23 = a6;
            LOBYTE(v48) = a6;
            if ( (unsigned __int8)IsPackageHardeningAllowed(v48) && v9 && v38 )
            {
              if ( v41 )
              {
                if ( v26 )
                {
                  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                                v26,
                                &v71)
                           + 277) = 1;
                  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v71);
                }
              }
              else
              {
                *v47 = 1;
              }
              v50 = v63;
              if ( a8 && *(_DWORD *)*a8 > 5u && tlgKeywordOn(*a8, 0x400000000000LL) )
              {
                v71 = 0x1000000LL;
                pulDeviceFamily[0] = v41;
                v63 = v50;
                LODWORD(v92) = *v92;
                v66 = (unsigned __int8)*v47;
                v86 = a1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v51,
                  (__int64)&unk_180369D44,
                  v52,
                  v53,
                  &v86,
                  (const WCHAR **)&v63,
                  (__int64)pulDeviceFamily,
                  (__int64)&v66,
                  (__int64)&v92,
                  (__int64)&v71);
              }
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v64);
              v11 = v94;
              goto LABEL_85;
            }
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v64);
          }
        }
        v11 = v94;
      }
      IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
                        &v67,
                        45LL,
                        (__int64)v74,
                        &v60);
      if ( IsBetterMatch < 0 )
      {
        v49 = 1345LL;
        goto LABEL_83;
      }
      goto LABEL_47;
    }
    IsBetterMatch = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
                      &v67,
                      45LL,
                      (__int64)v74,
                      &v60);
    if ( IsBetterMatch < 0 )
    {
      v49 = 1248LL;
      goto LABEL_83;
    }
LABEL_47:
    v27 = v60;
  }
  v49 = 1239LL;
LABEL_83:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v49,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)IsBetterMatch);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v74);
  v22 = v67;
  v67 = 0LL;
LABEL_19:
  if ( v22 )
    SRCacheContext_Close(v22);
  v12 = IsBetterMatch;
LABEL_93:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v70, 0LL);
  return v12;
}
