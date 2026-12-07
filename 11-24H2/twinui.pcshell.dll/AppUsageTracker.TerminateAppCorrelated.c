/*
 * XREFs of ?TerminateAppCorrelated@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateManager@2345@@wil@@YA?AV?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@0@$$QEAPEAUIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppUsageTracker::TerminateAppCorrelated(
        __int64 a1,
        Windows::Internal::FamilySafety::AppLimits *a2,
        unsigned int a3,
        __int64 a4)
{
  const unsigned __int16 *v8; // rdx
  char IsEnabled; // al
  __int64 *v10; // rcx
  __int64 v11; // r8
  char v12; // al
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-10h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  if ( Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(a2, v8)
    && ((IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl),
         v10 = *(__int64 **)(a1 + 168),
         v11 = *v10,
         !IsEnabled)
      ? (v12 = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::FamilySafety::AppLimits *))(v11 + 48))(v10, a2))
      : (v12 = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::FamilySafety::AppLimits *))(v11 + 112))(v10, a2)),
        v12) )
  {
    v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 168);
    v13 = wil::com_query<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Windows::Internal::FamilySafety::AppLimits::IAppStateManager *>(
            &v18,
            &v17);
    (*(void (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *, _QWORD, __int64))(*(_QWORD *)*v13
                                                                                                  + 24LL))(
      *v13,
      a2,
      a3,
      a4);
    v14 = (__int64 *)&v18;
  }
  else
  {
    v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 176);
    v15 = wil::com_query<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Windows::Internal::FamilySafety::AppLimits::IAppStateManager *>(
            &v17,
            &v18);
    (*(void (__fastcall **)(_QWORD, Windows::Internal::FamilySafety::AppLimits *, _QWORD, __int64))(*(_QWORD *)*v15
                                                                                                  + 24LL))(
      *v15,
      a2,
      a3,
      a4);
    v14 = (__int64 *)&v17;
  }
  return wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>(v14);
}
