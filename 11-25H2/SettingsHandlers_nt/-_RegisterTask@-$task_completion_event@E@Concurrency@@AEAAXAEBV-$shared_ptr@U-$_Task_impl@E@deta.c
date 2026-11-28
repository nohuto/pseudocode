/*
 * XREFs of ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x180156634
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x18015365C (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800588F4 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C09C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1800B39F8 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1800B498C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1801537D8 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_completion_event<unsigned char>::_RegisterTask(__int64 **a1, __int64 *a2)
{
  int v4; // edi
  std::_Mutex_base *v5; // rbx
  __int64 *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // edi

  v4 = 0;
  v5 = (std::_Mutex_base *)(*a1 + 3);
  std::_Mutex_base::lock(v5);
  v6 = *a1;
  if ( (*a1)[8] )
  {
    v4 = 2;
  }
  else if ( *((_BYTE *)v6 + 80) )
  {
    v4 = 1;
  }
  else
  {
    v7 = (_QWORD *)v6[1];
    if ( v7 == (_QWORD *)v6[2] )
    {
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        *a1,
        v6[1],
        a2);
    }
    else
    {
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
        v7,
        a2);
      *(_QWORD *)(v8 + 8) += 16LL;
    }
  }
  _Mtx_unlock(v5);
  v10 = v4 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*a2, (__int64)(*a1 + 8), v9);
  }
  else
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
      (Concurrency::details::_Task_impl_base *)*a2,
      *((_BYTE *)*a1 + 56));
  }
}
