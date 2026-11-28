/*
 * XREFs of TipInitialize @ 0x1800F5AA4
 * Callers:
 *     KernelBaseDllInitialize @ 0x180061C90 (KernelBaseDllInitialize.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180075AE8 (--1-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPool.c)
 *     TipInitializeGlobals @ 0x1800F5B60 (TipInitializeGlobals.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800F5DC0 (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x180176530 (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x180176628 (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 */

void __fastcall TipInitialize(int a1)
{
  tip2::details::ShutdownTestReporter *v1; // rcx

  if ( a1 == 1 )
  {
    TipInitializeGlobals(0LL);
  }
  else if ( !a1 )
  {
    if ( tip2::details::g_ptestsProcess )
    {
      tip2::details::ProcessTestManager::~ProcessTestManager((tip2::details::ProcessTestManager *)tip2::details::g_ptestsProcess);
      tip2::details::g_ptestsProcess = 0LL;
    }
    v1 = (tip2::details::ShutdownTestReporter *)tip2::details::g_ptestsMachine;
    if ( tip2::details::g_ptestsMachine )
    {
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::~DurableTestManager<tip2::details::TipRegistryStorage>();
      tip2::details::g_ptestsMachine = 0LL;
    }
    if ( tip2::details::g_pshutdownTestReporter )
    {
      tip2::details::ShutdownTestReporter::SaveCachedResults(v1);
      tip2::details::g_pshutdownTestReporter = 0LL;
    }
    if ( tip2::details::g_ptestReportingCache )
    {
      tip2::details::TestReportingCache::~TestReportingCache(tip2::details::g_ptestReportingCache);
      tip2::details::g_ptestReportingCache = 0LL;
    }
    if ( tip2::details::g_ptestExpirationTimer )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)tip2::details::g_ptestExpirationTimer + 3);
      tip2::details::g_ptestExpirationTimer = 0LL;
    }
  }
}
