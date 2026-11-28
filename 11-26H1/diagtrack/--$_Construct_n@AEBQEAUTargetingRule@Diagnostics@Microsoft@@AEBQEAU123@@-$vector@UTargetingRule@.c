/*
 * XREFs of ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x1802BB614
 * Callers:
 *     ??$?0V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@0AEBV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@@Z @ 0x1802BB028 (--$-0V-$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@-$vector@UTar.c)
 *     ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1802BBFEC (--0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ?_Buy_nonzero@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801792D4 (-_Buy_nonzero@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnos.c)
 *     ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1802BC04C (--0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802BC0C4 (--1-$_Tidy_guard@V-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Dia.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<Microsoft::Diagnostics::TargetingRule>::_Construct_n<Microsoft::Diagnostics::TargetingRule * const &,Microsoft::Diagnostics::TargetingRule * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        const struct Microsoft::Diagnostics::TargetingRule **a3,
        const struct Microsoft::Diagnostics::TargetingRule **a4)
{
  Microsoft::Diagnostics::TargetingRule *v7; // rbx
  const struct Microsoft::Diagnostics::TargetingRule *v8; // rbp
  const struct Microsoft::Diagnostics::TargetingRule *i; // rdi
  __int64 result; // rax
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Buy_nonzero(a1, a2);
    v11 = a1;
    v7 = (Microsoft::Diagnostics::TargetingRule *)*a1;
    v8 = *a4;
    for ( i = *a3; i != v8; i = (const struct Microsoft::Diagnostics::TargetingRule *)((char *)i + 40) )
    {
      Microsoft::Diagnostics::TargetingRule::TargetingRule(v7, i);
      v7 = (Microsoft::Diagnostics::TargetingRule *)((char *)v7 + 40);
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)v7, (__int64)v7);
    a1[1] = (__int64)v7;
    v11 = 0LL;
    return std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(&v11);
  }
  return result;
}
