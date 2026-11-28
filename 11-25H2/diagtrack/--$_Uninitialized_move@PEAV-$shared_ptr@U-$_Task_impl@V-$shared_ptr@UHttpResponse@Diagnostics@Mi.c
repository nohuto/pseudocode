/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@0@@Z @ 0x18002AEE8
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18002AA68 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180117D7C (--$_Emplace_reallocate@AEBV-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@$$QEAV31@@Z @ 0x18002AF20 (--$construct@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V12@@-$_.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r10

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>,std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(
        a1,
        a3,
        v4);
      a3 = v5 + 16;
      v4 = v6 + 16;
    }
    while ( v4 != v7 );
  }
  return a3;
}
