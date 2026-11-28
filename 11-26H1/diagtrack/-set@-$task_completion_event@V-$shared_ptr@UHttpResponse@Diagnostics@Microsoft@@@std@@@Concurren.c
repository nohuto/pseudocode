/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BB10
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B8E8 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x18011BCDC (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18011C398 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801FB574 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rsi
  Concurrency::details::_Task_impl_base **v11; // rbx
  __int64 v12; // rdi
  std::_Ref_count_base *v13; // rcx
  Concurrency::details::_Task_impl_base *v15; // r8
  std::_Ref_count_base *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  char v20; // [rsp+A0h] [rbp+50h]
  __int64 v21; // [rsp+A8h] [rbp+58h]

  if ( !(unsigned __int8)((__int64 (*)(void))Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered)() )
  {
    v18 = 0LL;
    v5 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v6 = *v4;
    std::_Mutex_base::lock((std::_Mutex_base *)(*v4 + 24));
    v7 = 0LL;
    v21 = 0LL;
    v8 = 0LL;
    if ( (unsigned __int8)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1) )
    {
      v10 = v18;
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(*a1 + 13, a2);
      *((_BYTE *)*a1 + 136) = 1;
      v9 = *a1;
      v21 = 0LL;
      if ( &v18 == (__int128 *)*a1 )
      {
        v10 = v18;
      }
      else
      {
        v7 = *v9;
        v10 = *v9;
        *(_QWORD *)&v18 = *v9;
        *v9 = 0LL;
        v21 = v9[1];
        *((_QWORD *)&v18 + 1) = v21;
        v9[1] = 0LL;
        v19 = v9[2];
        v5 = v19;
        v9[2] = 0LL;
        v8 = v5;
      }
      v20 = 1;
    }
    _Mtx_unlock((_Mtx_t)(v6 + 24));
    if ( v20 )
    {
      v11 = (Concurrency::details::_Task_impl_base **)v10;
      v12 = *((_QWORD *)&v18 + 1);
      while ( v11 != (Concurrency::details::_Task_impl_base **)v12 )
      {
        if ( *((_DWORD *)*v11 + 2) == 2 )
        {
          Concurrency::details::_Task_impl_base::_Cancel(*v11, 1);
        }
        else
        {
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v17,
            *a1 + 13);
          Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(v15);
        }
        v11 += 2;
      }
      if ( v10 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v10, v12);
        std::_Deallocate<16>(v10, (v5 - v10) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      v13 = (std::_Ref_count_base *)a2[1];
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      return 1;
    }
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v7, v21);
      std::_Deallocate<16>(v7, (v8 - v7) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  return 0;
}
