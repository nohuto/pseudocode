/*
 * XREFs of ??$_Construct_n@AEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@1@Z @ 0x1802BF3FC
 * Callers:
 *     ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802C2800 (-GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vecto.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180190598 (--1-$_Tidy_guard@V-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Construct_n<std::shared_ptr<Microsoft::Diagnostics::IActionDef const> * const &,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD **a3,
        _QWORD *a4)
{
  unsigned __int64 size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // r8
  _QWORD *i; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    size_of = std::_Get_size_of_n<16>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    v10 = v9;
    a1[1] = v9;
    a1[2] = &v9[2 * a2];
    v11 = (_QWORD *)*a4;
    for ( i = *a3; i != v11; i = (_QWORD *)(v13 + 16) )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v10,
        i);
      v10 += 2;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v10,
      (__int64)v10);
    a1[1] = v10;
    v14 = 0LL;
    std::_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::~_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>(&v14);
  }
}
