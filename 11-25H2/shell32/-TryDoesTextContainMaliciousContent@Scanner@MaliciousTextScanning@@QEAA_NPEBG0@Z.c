/*
 * XREFs of ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802BB11C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B6030 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1802BB5C8 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801115F8 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z @ 0x18022F738 (-SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z @ 0x1802B2E74 (--$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??1?$_Optional_destruct_base@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@$0A@@std@@QEAA@XZ @ 0x1802B432C (--1-$_Optional_destruct_base@V-$test_watcher@V-$merged_data@U_tip_ScannerTest@details@MaliciousT.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B4628 (--1-$test_data_control@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@det.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B4688 (--1-$test_watcher@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ @ 0x1802B4A24 (--C-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2.c)
 *     ?InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1802B87E8 (-InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ @ 0x1802B9BC0 (-Release@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC28C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@2@XZ @ 0x1802BD914 (-start_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScannin.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
        MaliciousTextScanning::Scanner *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 *v9; // rsi
  char is_running; // al
  __int64 v11; // rax
  __int64 v12; // rbx
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 *v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  int v17; // ebx
  bool v18; // bl
  void *v20; // [rsp+30h] [rbp-A9h] BYREF
  void *v21[2]; // [rsp+38h] [rbp-A1h] BYREF
  MaliciousTextScanning::Scanner *v22; // [rsp+48h] [rbp-91h]
  char v23; // [rsp+50h] [rbp-89h]
  _BYTE v24[64]; // [rsp+58h] [rbp-81h] BYREF
  int v25; // [rsp+98h] [rbp-41h] BYREF
  void **v26; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v27[3]; // [rsp+A8h] [rbp-31h] BYREF
  int v28; // [rsp+C0h] [rbp-19h]
  __int64 v29; // [rsp+C8h] [rbp-11h]
  char v30; // [rsp+D0h] [rbp-9h]
  LPVOID pv; // [rsp+D8h] [rbp-1h]
  char v32; // [rsp+E0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  v32 = 0;
  v21[1] = &v26;
  v9 = (__int64 *)this;
  v22 = this;
  v23 = 1;
  if ( *(_QWORD *)this )
    is_running = tip2::details::shared_data<0,0,0>::is_running(*(_QWORD *)this + 8LL);
  else
    is_running = 0;
  if ( !is_running )
  {
    v11 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::start_and_watch_errors(
            this,
            v24);
    v12 = v11;
    if ( v32 )
    {
      v13 = *(volatile signed __int32 **)(v11 + 56);
      v14 = (volatile signed __int32 *)pv;
      pv = (LPVOID)v13;
      if ( v13 )
      {
        _InterlockedIncrement(v13 + 82);
        v9 = (__int64 *)v22;
      }
      if ( v14 )
        tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::Release(v14);
      wil::details::ThreadFailureCallbackHolder::SetWatching(
        (wil::details::ThreadFailureCallbackHolder *)v27,
        *(_DWORD *)(v12 + 32) != 0);
    }
    else
    {
      v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
      v27[0] = 0LL;
      v27[1] = &v26;
      v27[2] = 0LL;
      v28 = 0;
      v29 = 0LL;
      v30 = 0;
      pv = 0LL;
      v32 = 1;
    }
    tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64)v24);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                  (__int64)this,
                  (__int64 *)&v20)
             + 305) = 1;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v20);
  }
  if ( !*((_QWORD *)this + 1) )
    MaliciousTextScanning::Scanner::InitializeAMSIContext(this, v6, v7, v8);
  v25 = 0;
  v15 = *((_QWORD *)this + 1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  std::call_once<_lambda_8d34597b8e7fa8f80deeb729e346dfc1_,>();
  v16 = ((__int64 (__fastcall *)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD))qword_180765658)(
          v15,
          a2,
          a3,
          0LL);
  if ( v16 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x69,
      (int)"shell\\shell32\\MaliciousTextScanning.h",
      (const char *)(unsigned int)v16,
      (int)&v25);
  v17 = v25;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                 (__int64)this,
                 (__int64 *)v21)
            + 308) = v17;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(v21);
  v18 = v25 >= 0x8000;
  if ( v32 )
    tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete(v9);
  std::_Optional_destruct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>,0>::~_Optional_destruct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>,0>((__int64)&v26);
  return v18;
}
