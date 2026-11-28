/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800FBCC0
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x1800F8FA8 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800FB40C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x18005EE40 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18006077C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180062000 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z @ 0x1800F8488 (--$_Destroy_range@V-$allocator@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@std@@@s.c)
 *     ?_IsTriggered@?$task_completion_event@E@Concurrency@@QEBA_NXZ @ 0x1800FB294 (-_IsTriggered@-$task_completion_event@E@Concurrency@@QEBA_NXZ.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800FBDF0 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::set(_QWORD *a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rdi
  char v4; // bp
  __int64 v5; // rbx
  __int64 v6; // rdx
  void *v7; // rbp
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v9; // rcx
  void *v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  if ( Concurrency::task_completion_event<unsigned char>::_IsTriggered((__int64)a1) )
    return 0;
  v12 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v4 = 0;
  v5 = *v2;
  std::_Mutex_base::lock((std::_Mutex_base *)(*v2 + 24));
  if ( !Concurrency::task_completion_event<unsigned char>::_IsTriggered((__int64)a1) )
  {
    *(_BYTE *)(*a1 + 104LL) = 0;
    *(_BYTE *)(*a1 + 128LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v12, *a1);
    v4 = 1;
    v3 = v13;
  }
  _Mtx_unlock((_Mtx_t)(v5 + 24));
  if ( !v4 )
  {
    v11 = (void *)v12;
    if ( (_QWORD)v12 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
        v12,
        *((__int64 *)&v12 + 1));
      std::_Deallocate<16>(v11, (v3 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return 0;
  }
  v7 = (void *)v12;
  for ( i = (Concurrency::details::_Task_impl_base **)v12;
        i != *((Concurrency::details::_Task_impl_base ***)&v12 + 1);
        i += 2 )
  {
    v9 = *i;
    if ( *((_DWORD *)*i + 2) == 2 )
    {
      LOBYTE(v6) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(v9, v6);
    }
    else
    {
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v9, *(_BYTE *)(*a1 + 104LL));
    }
  }
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
      (__int64)v7,
      *((__int64 *)&v12 + 1));
    std::_Deallocate<16>(v7, (v3 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return 1;
}
