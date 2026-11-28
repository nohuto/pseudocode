/*
 * XREFs of TipInitializeGlobals @ 0x1800F5B60
 * Callers:
 *     TipInitialize @ 0x1800F5AA4 (TipInitialize.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180075AE8 (--1-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPool.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip2@@@Z @ 0x1800F5C7C (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitialize.c)
 *     ??0TestExpirationTimer@details@tip2@@QEAA@P6A_NI@_EI@Z @ 0x1800F5D20 (--0TestExpirationTimer@details@tip2@@QEAA@P6A_NI@_EI@Z.c)
 *     ??0ProcessTestManager@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800F5D94 (--0ProcessTestManager@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z.c)
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800F5DC0 (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 *     ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1801201F8 (--0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x180176290 (--0-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryCo.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x180176530 (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x180176628 (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 */

void __fastcall TipInitializeGlobals(unsigned int a1, __int64 a2, bool a3)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( tip2::details::g_ptestsProcess )
      {
        tip2::details::ProcessTestManager::~ProcessTestManager((tip2::details::ProcessTestManager *)tip2::details::g_ptestsProcess);
        tip2::details::g_ptestsProcess = 0LL;
      }
      if ( tip2::details::g_ptestsMachine )
      {
        tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::~DurableTestManager<tip2::details::TipRegistryStorage>();
        tip2::details::g_ptestsMachine = 0LL;
      }
    }
    wil::details::InitGlobalWithStorage<tip2::details::ShutdownTestReporter,>(a1);
    if ( a1 == 1 )
    {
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
  else
  {
    if ( !tip2::details::g_ptestExpirationTimer )
      tip2::details::g_ptestExpirationTimer = (PVOID)tip2::details::TestExpirationTimer::TestExpirationTimer(
                                                       &unk_1803B3520,
                                                       tip2::details::TestExpirationTimerCallback);
    if ( !tip2::details::g_ptestReportingCache )
      tip2::details::g_ptestReportingCache = (tip2::details::TestReportingCache *)tip2::details::TestReportingCache::TestReportingCache(
                                                                                    (tip2::details::TestReportingCache *)&unk_1803B35E0,
                                                                                    (struct tip2::details::TestRecoveryContext *)&tip2::details::g_recoveryContext,
                                                                                    a3);
    wil::details::InitGlobalWithStorage<tip2::details::ShutdownTestReporter,>(0LL);
    if ( !tip2::details::g_ptestsMachine )
      tip2::details::g_ptestsMachine = (PRTL_SRWLOCK)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::DurableTestManager<tip2::details::TipRegistryStorage>(
                                                       &unk_1803B32C0,
                                                       &tip2::details::g_recoveryContext);
    if ( !tip2::details::g_ptestsProcess )
      tip2::details::g_ptestsProcess = (PRTL_SRWLOCK)tip2::details::ProcessTestManager::ProcessTestManager(
                                                       (tip2::details::ProcessTestManager *)&unk_1803B3698,
                                                       (struct tip2::details::TestRecoveryContext *)&tip2::details::g_recoveryContext);
  }
}
