/*
 * XREFs of ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x1801DF2F4
 * Callers:
 *     ??$?0V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x1801DC0CC (--$-0V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z @ 0x1801E1608 (--0_lambda_336c7c013729acc4832deb5947c61f37_@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_TaskInitWithFunctor<wil::cloud_store_save_result,_lambda_e55c8299ed0921ecbe0291a733abf3e4_>(
        Concurrency::details::_Task_impl_base **a1,
        const struct _lambda_336c7c013729acc4832deb5947c61f37_ *a2)
{
  __int64 i; // r8
  Concurrency::details::_Task_impl_base *v5; // rdi
  _QWORD *v6; // rbx

  for ( i = 0LL; i < 2; ++i )
    *((_BYTE *)*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v5 = *a1;
  v6 = operator new(0x120uLL);
  *v6 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_e55c8299ed0921ecbe0291a733abf3e4_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v6 + 1,
    a1);
  *v6 = &Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_e55c8299ed0921ecbe0291a733abf3e4_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  _lambda_336c7c013729acc4832deb5947c61f37_::_lambda_336c7c013729acc4832deb5947c61f37_(
    (_lambda_336c7c013729acc4832deb5947c61f37_ *)(v6 + 3),
    a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v5, (__int64 (__fastcall ***)(_QWORD, __int64))v6, 0);
}
