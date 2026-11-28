/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18011ED80
 * Callers:
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x18011EC9C (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x18015BA28 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@2@_K1@Z @ 0x180085650 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Micr.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@0@@Z @ 0x18016DBFC (--$_Uninitialized_move@PEAV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18026A158 (--1_Reallocation_guard@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _QWORD *v13; // r14
  __int64 v14; // r10
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r11
  _QWORD *v19; // r10
  __int64 v20; // r10
  _QWORD v22[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-30h]
  _QWORD *v24; // [rsp+40h] [rbp-28h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v6 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v22[0] = a1;
  v13 = (_QWORD *)(std::_Allocate<16,std::_Default_allocate_traits>(size_of) + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v22[2] = v3;
  v24 = v13 + 2;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v13,
    a3);
  v15 = a1[1];
  v16 = v14;
  v17 = *a1;
  v23 = v13;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>(
      v17,
      a2,
      v14);
    v15 = a1[1];
    v16 = v18;
    v17 = a2;
    v23 = v19;
  }
  std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>(
    v17,
    v15,
    v16);
  v22[1] = 0LL;
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
    a1,
    v20,
    v9,
    v3);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Reallocation_guard::~_Reallocation_guard(v22);
  return v13;
}
