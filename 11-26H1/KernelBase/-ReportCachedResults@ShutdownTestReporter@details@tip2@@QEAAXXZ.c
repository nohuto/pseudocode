/*
 * XREFs of ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x180109BB0 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x180109C00 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x18003E100 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x180074EAC (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5C48 (--1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5CD8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180109650 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801096AC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x180109F3C (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     _Xtime_get_ticks @ 0x18010FA7C (_Xtime_get_ticks.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x180120EEC (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x1801788EC (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 */

void __fastcall tip2::details::ShutdownTestReporter::ReportCachedResults(tip2::details::ShutdownTestReporter *this)
{
  __int64 v1; // rbx
  __int64 ticks; // rdi
  __int64 v3; // rax
  signed __int64 v4; // rcx
  PRTL_SRWLOCK v5; // rbx
  void *v6; // rdx
  wil::details *v7; // [rsp+40h] [rbp-39h] BYREF
  __int64 v8; // [rsp+48h] [rbp-31h]
  __int64 v9; // [rsp+50h] [rbp-29h] BYREF
  __int64 v10; // [rsp+58h] [rbp-21h]
  PVOID P[2]; // [rsp+68h] [rbp-11h] BYREF
  __m128i si128; // [rsp+78h] [rbp-1h]
  _BYTE v13[72]; // [rsp+88h] [rbp+Fh] BYREF
  tip2::details::ShutdownTestReporter *pcbData; // [rsp+E0h] [rbp+67h] BYREF
  DWORD pdwType; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 pvData; // [rsp+F0h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+F8h] [rbp+7Fh] BYREF

  pcbData = this;
  tip2::details::ShutdownTestReporter::SaveCachedResults(this);
  tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
  pdwType = 3;
  LODWORD(pcbData) = 8;
  pvData = -1LL;
  RegGetValueA(hkey, 0LL, "timestamp", 8u, &pdwType, &pvData, (LPDWORD)&pcbData);
  v1 = pvData;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  ticks = Xtime_get_ticks();
  if ( v1 == -1 )
  {
    v1 = (__int64)(ticks
                 + (-(__int64)tip2::details::TestInProductionTelemetry::IsEnabled(0, 0x200000000000LL) & 0xFFFFFF9F9BAD5400uLL)
                 + 432000000000LL)
       / 10000000;
    tip2::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v1);
  }
  if ( ticks >= 10000000 * v1 )
  {
    tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)&v7);
    if ( v8 )
    {
      if ( 0xAAAAAAAAAAAAAAABuLL * ((v10 - v9) >> 3) )
      {
        v13[32] = 0;
        *(_OWORD *)P = 0LL;
        LOWORD(P[0]) = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        if ( (unsigned __int8)tip2::details::TipTelemetryReporter::ReportAggregateResults(&v9, P, v13) )
        {
          if ( v8 )
          {
            v3 = v10;
            if ( v9 != v10 )
              v3 = v9;
            v10 = v3;
            tip2::details::TipRegistryAggregateResultsStorage::save((tip2::details::TipRegistryAggregateResultsStorage *)&v7);
          }
        }
      }
    }
    v4 = ticks
       + (-(__int64)tip2::details::TestInProductionTelemetry::IsEnabled(0, 0x200000000000LL) & 0xFFFFFF3F375AA800uLL)
       + 864000000000LL;
    tip2::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v4 / 10000000 + v4);
    if ( tip2::details::g_ptestsMachine )
    {
      tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)v13);
      v5 = tip2::details::g_ptestsMachine;
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        (__int64)tip2::details::g_ptestsMachine,
        (__int64)P,
        (__int64)v13);
      tip2::details::FailTests<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>>(
        (__int64)v5,
        16406,
        (__int64 *)P);
      if ( P[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(P[0], v6);
    }
    tip2::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage(&v7);
  }
}
