/*
 * XREFs of TestReport @ 0x180120F50
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180105094 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180109650 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x180152F2C (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x1801535F4 (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x180178998 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     ?GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z @ 0x1800E23E0 (-GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z.c)
 *     ?GetElapsedTimeInMs@TestExpirationTimer@details@tip2@@QEBAI_J0I@Z @ 0x1800E6180 (-GetElapsedTimeInMs@TestExpirationTimer@details@tip2@@QEBAI_J0I@Z.c)
 *     TestControlReporting @ 0x180116C00 (TestControlReporting.c)
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18012036C (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall TestReport(struct TipReportingInfo *a1)
{
  struct TipReportingInfo *v1; // rbx
  const struct TipReportingInfo *v2; // rdx
  int ReportingHash; // eax
  __int64 QuadPart; // r8
  __int64 v5; // rdx
  unsigned int v6; // r9d
  tip2::details::TestExpirationTimer *v7; // rcx
  int ElapsedTimeInMs; // eax
  bool v9; // cf
  tip2::details::TestReportingCache *v10; // rcx
  __int64 v11; // r8
  __int128 v12; // xmm0
  char v13; // al
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-49h] BYREF
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h]
  __int128 v17; // [rsp+50h] [rbp-19h]
  __int128 v18; // [rsp+60h] [rbp-9h]
  __int128 v19; // [rsp+70h] [rbp+7h]
  __int128 v20; // [rsp+80h] [rbp+17h]
  __int128 v21; // [rsp+90h] [rbp+27h]
  __int64 v22; // [rsp+A0h] [rbp+37h]

  v1 = a1;
  if ( !a1 )
  {
    TestControlReporting(0LL);
    return;
  }
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  ReportingHash = tip2::details::GetReportingHash(v1, v2);
  QuadPart = PerformanceCounter.QuadPart;
  v5 = *((_QWORD *)v1 + 7);
  v6 = *((_DWORD *)v1 + 16);
  *((_DWORD *)v1 + 26) = ReportingHash;
  ElapsedTimeInMs = tip2::details::TestExpirationTimer::GetElapsedTimeInMs(v7, v5, QuadPart, v6);
  v9 = *((_DWORD *)v1 + 27) < 0x100u;
  *((_DWORD *)v1 + 25) = ElapsedTimeInMs;
  if ( !v9 && (*((_DWORD *)v1 + 4) & 0x600) == 0x200 )
    *((_DWORD *)v1 + 27) = *((unsigned __int8 *)v1 + 108);
  memset_0(&v15, 0, 0x80uLL);
  if ( (*((_DWORD *)v1 + 9) & 0x200000) == 0 )
  {
    v16 = *((_OWORD *)v1 + 1);
    v18 = *((_OWORD *)v1 + 3);
    v20 = *((_OWORD *)v1 + 5);
LABEL_10:
    v15 = *(_OWORD *)v1;
    v17 = *((_OWORD *)v1 + 2);
    v19 = *((_OWORD *)v1 + 4);
    v12 = *((_OWORD *)v1 + 6);
    v1 = (struct TipReportingInfo *)&v15;
    v21 = v12;
    goto LABEL_11;
  }
  if ( (*((_DWORD *)v1 + 9) & 0x800000) == 0 )
  {
    v16 = *((_OWORD *)v1 + 1);
    v18 = *((_OWORD *)v1 + 3);
    v20 = *((_OWORD *)v1 + 5);
    v22 = *((_QWORD *)v1 + 14);
    goto LABEL_10;
  }
LABEL_11:
  if ( tip2::details::g_testSuspendReportingCounter )
  {
    v13 = 0;
    *((_DWORD *)v1 + 9) |= 0x400000u;
  }
  else
  {
    v13 = tip2::details::TestReportingCache::TestReport(v10, v1);
  }
  tip2::details::TipTelemetryReporter::ReportTestResult(v13, v1, v11);
}
