/*
 * XREFs of ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800D884C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D8450 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@QEAA_NXZ @ 0x1801EB1D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ @ 0x1801EB594 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EB954 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EC660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4Reportin.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(RTL_SRWLOCK *this, void (*a2)(void *))
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rcx
  void (__fastcall *v6)(RTL_SRWLOCK *, void (*)(void *), __int64); // rax

  if ( LODWORD(this->Ptr) )
  {
    v4 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v5 = this + 13;
    if ( !this[13].Ptr )
    {
      v5->Ptr = 0LL;
      v6 = (void (__fastcall *)(RTL_SRWLOCK *, void (*)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v6 = (void (__fastcall *)(RTL_SRWLOCK *, void (*)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v6(v5, a2, -1LL);
      }
    }
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
