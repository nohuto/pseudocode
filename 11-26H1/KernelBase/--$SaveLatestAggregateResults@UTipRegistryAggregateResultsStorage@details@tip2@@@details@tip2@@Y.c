/*
 * XREFs of ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x18003E100 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5C48 (--1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5CD8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@XZ @ 0x18012258C (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x18012E4C0 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 *     _Init_thread_footer @ 0x180132DA8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180132E14 (_Init_thread_header.c)
 */

void __fastcall tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>(
        __int64 a1)
{
  char *v2; // rbx
  wil::details *v3[2]; // [rsp+20h] [rbp-38h] BYREF
  char v4; // [rsp+30h] [rbp-28h] BYREF

  tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)v3);
  if ( v3[1] )
  {
    v2 = &v4;
  }
  else
  {
    v2 = (char *)`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
    if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
    {
      Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
      if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA == -1 )
      {
        std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty);
        atexit(`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
        Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
      }
    }
  }
  tip2::details::MergeCachedResults(v2, a1);
  tip2::details::TipRegistryAggregateResultsStorage::save((tip2::details::TipRegistryAggregateResultsStorage *)v3);
  tip2::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage(v3);
}
