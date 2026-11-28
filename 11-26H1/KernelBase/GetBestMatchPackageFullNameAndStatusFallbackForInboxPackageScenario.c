/*
 * XREFs of GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x180150228
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800026B4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000277C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x18014EF04 (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18014F2B4 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x18014F44C (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180151734 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18015275C (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

__int64 __fastcall GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario(
        unsigned __int16 *a1,
        unsigned int *a2,
        void **a3,
        char *a4,
        __int64 a5,
        __int64 a6)
{
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int BestMatchPackageFullNameAndStatus; // eax
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rbx
  const char *v22; // rdx
  const char *v23; // rax
  char *v24; // [rsp+28h] [rbp-38h]
  int v25[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( !a5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C4,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( *a3 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5CB,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      (__int64)"GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario: bestMatchPackageFullName should be n"
               "ull when calling this function",
      v24);
    return 2147942487LL;
  }
  v11 = LogInboxPackagePreRegisterInfoFromRegistry(a1);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5CF,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v11);
  v12 = a5;
  *a2 = 0;
  *a4 = 0;
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                v12,
                &a6)
           + 287) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&a6);
  if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 5u && tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
  {
    a6 = 0x1000000LL;
    *(_QWORD *)v25 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v13,
      (__int64)&unk_18036B9D2,
      v14,
      v15,
      (const WCHAR **)v25,
      (__int64)&a6);
  }
  BestMatchPackageFullNameAndStatus = GetBestMatchPackageFullNameAndStatus(a1, a2, a3, 1, a4, 1, 0LL, 0LL, 0LL);
  v17 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x5E3,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)BestMatchPackageFullNameAndStatus,
          (unsigned __int64)"AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
          (const char *)a1);
  if ( v17 >= 0 )
  {
    if ( *a3 )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
        a5,
        &a6);
      v21 = a6;
      *(_BYTE *)(a6 + 288) = 1;
      v23 = tip2::details::reason_string(
              (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
              v22);
      tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(
        v21 + 8,
        6LL,
        (__int64)v23,
        (const unsigned __int16 *)*a3);
      *(_DWORD *)(v21 + 344) = *a2;
      *(_BYTE *)(v21 + 278) = *a4;
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&a6);
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&a6);
    }
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 2u && tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
    {
      a6 = 0x1000000LL;
      LODWORD(a5) = v17;
      *(_QWORD *)v25 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v18,
        (__int64)&unk_18036B93E,
        v19,
        v20,
        (const WCHAR **)v25,
        (__int64)&a5,
        (__int64)&a6);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F0,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
}
