/*
 * XREFs of AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720
 * Callers:
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180110618 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A4FC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18014F2B4 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x18014F44C (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     IsPackageHardeningAllowed @ 0x1801513AC (IsPackageHardeningAllowed.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@details@wil@@QEAA_NXZ @ 0x1801526BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistry.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18015275C (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1801533BC (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x1801543B4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x18015B450 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph_IsBetterMatch(
        unsigned __int64 a1,
        __int64 a2,
        char a3,
        _BYTE *a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        char *a8)
{
  _BYTE *v8; // r14
  unsigned __int64 v9; // rdi
  char *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  char *v16; // rbx
  char IsEnabled; // al
  bool v18; // dl
  const unsigned __int16 *v19; // rcx
  int v20; // eax
  int IsInboxPackage; // edi
  __int64 v22; // rdx
  const unsigned __int16 *v24; // rdi
  const char *v25; // rdx
  const char *v26; // rax
  char *v27; // rbx
  tip2::test_flag *v28; // rax
  void **v29; // rcx
  const unsigned __int16 *v30; // rdi
  const char *v31; // rdx
  const char *v32; // rax
  __int64 v33; // rbx
  tip2::test_flag *v34; // rax
  __int64 v35[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v8 = a8;
  v9 = a1;
  LOBYTE(a1) = a5;
  *a8 = 0;
  if ( (unsigned __int8)IsPackageHardeningAllowed(a1) && a3 && *a4 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 24) & 3) == 0 )
    return 0LL;
  v13 = *(char **)(a2 + 8);
  a8 = 0LL;
  v14 = PackageVersionAndArchitectureFromPackageFullName(v13, &a8);
  v16 = a8;
  if ( v9 >= (unsigned __int64)a8 )
    return 0LL;
  if ( *(_DWORD *)(a2 + 24) == 2 )
  {
    if ( v14 != 9 )
      return 0LL;
  }
  else if ( *(_DWORD *)(a2 + 24) == 1 && (*(_DWORD *)(a2 + 28) & 0x80000) == 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x3D5,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"AddDependencyToProcessPackageGraph(): %ls = Main package but lacks dependencyTargetCapability. I"
                        "gnoring the package",
      *(const char **)(a2 + 8));
    return 0LL;
  }
  LOBYTE(v15) = a5;
  if ( !(unsigned __int8)IsPackageHardeningAllowed(v15) || !a3 )
  {
LABEL_32:
    *v8 = 1;
    *a7 = v16;
    return 0LL;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::GetImpl'::`2'::impl);
  v19 = *(const unsigned __int16 **)(a2 + 8);
  if ( !IsEnabled )
  {
    LODWORD(a8) = 0;
    IsInboxPackage = MsixAppxAllUserStoreIsInboxPackage(v19, &a8);
    if ( IsInboxPackage < 0 )
    {
      v22 = 1028LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)IsInboxPackage);
      return (unsigned int)IsInboxPackage;
    }
    if ( (_DWORD)a8 )
    {
      *a4 = 1;
      *v8 = 1;
      *a7 = v16;
      if ( !a6 )
        return 0LL;
      tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
        a6,
        v35);
      v30 = *(const unsigned __int16 **)(a2 + 8);
      v32 = tip2::details::reason_string(
              (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
              v31);
      v33 = v35[0];
      v34 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(v35[0] + 8, 6LL, v32);
      if ( v34 )
        tip2::test_flag::set_value(v34, v30);
      *(_BYTE *)(v33 + 275) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(v35);
      v29 = (void **)v35;
      goto LABEL_24;
    }
    goto LABEL_32;
  }
  LOBYTE(a8) = 0;
  v20 = AppxAllUserStoreIsInboxPackage(v19, v18, (bool *)&a8);
  IsInboxPackage = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E5,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v20);
    if ( a6 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                    a6,
                    (__int64 *)&a8)
               + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&a8);
    }
    v22 = 1003LL;
    goto LABEL_15;
  }
  if ( !(_BYTE)a8 )
    goto LABEL_32;
  *a4 = 1;
  *v8 = 1;
  *a7 = v16;
  if ( a6 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
      a6,
      (__int64 *)&a8);
    v24 = *(const unsigned __int16 **)(a2 + 8);
    v26 = tip2::details::reason_string(
            (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
            v25);
    v27 = a8;
    v28 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(a8 + 8, 6LL, v26);
    if ( v28 )
      tip2::test_flag::set_value(v28, v24);
    *(_WORD *)(v27 + 275) = 257;
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&a8);
    v29 = (void **)&a8;
LABEL_24:
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(v29);
  }
  return 0LL;
}
