/*
 * XREFs of ??$com_query@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateManager@2345@@wil@@YA?AV?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@0@$$QEAPEAUIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?TerminateAppCorrelated@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_query<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Windows::Internal::FamilySafety::AppLimits::IAppStateManager *>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *a1 = 0LL;
  v4 = (**v3)(v3, &GUID_12d0a8db_d004_4f36_8972_9c180a9ed4ab, a1);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  }
  return a1;
}
