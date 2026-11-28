/*
 * XREFs of ?_Make@?$_Task_ptr@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@PEAV_CancellationTokenState@23@Uscheduler_ptr@3@@Z @ 0x18002AD50
 * Callers:
 *     ?_CreateImpl@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18002AC08 (-_CreateImpl@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAX.c)
 * Callees:
 *     ??$_Construct_in_place@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x18002B21C (--$_Construct_in_place@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@d.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::details::_Task_ptr<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_Make(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v5; // rdi
  std::_Ref_count_base *v6; // rcx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v9; // [rsp+60h] [rbp+18h]

  v9 = (_DWORD *)a3;
  v8 = a2;
  v5 = operator new(0x170uLL);
  v9 = v5;
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    v5 + 4,
    &v8,
    a3);
  *a1 = v5 + 4;
  a1[1] = v5;
  v6 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
