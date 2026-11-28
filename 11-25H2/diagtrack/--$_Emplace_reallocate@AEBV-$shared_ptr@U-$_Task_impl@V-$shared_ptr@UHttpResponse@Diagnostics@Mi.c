/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18002AA68
 * Callers:
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x18002A988 (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@2@_K1@Z @ 0x18002AB78 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Micr.c)
 *     ??$construct@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x18002ABF4 (--$construct@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocato.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@0@@Z @ 0x18002AEE8 (--$_Uninitialized_move@PEAV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r11
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // r11
  unsigned __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF
  __int64 v25; // [rsp+78h] [rbp+10h]
  unsigned __int64 v26; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v25 = v8;
  v24 = v8;
  v12 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v10, &v24);
  v22 = v12;
  v14 = v12 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  v26 = v14 + 16;
  try
  {
    std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v13,
      v14,
      a3);
    v24 = v14;
    v16 = a1[1];
    v17 = v15;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>(
        v18,
        a2,
        v15);
      v24 = v19;
      v17 = v14 + 16;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>(
      v18,
      v16,
      v17);
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
      a1,
      v20,
      v9,
      v8,
      v22);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v24, v26);
    std::_Deallocate<16,0>(v23, 16 * v25);
    throw;
  }
  return result;
}
