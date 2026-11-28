/*
 * XREFs of ??$_TaskInitWithFunctor@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x180242468
 * Callers:
 *     ??$?0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x18024117C (--$-0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@-$task@V-$cloud_store_data@UMultiTaskDesktop@M.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800588F4 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z @ 0x1800AB9E4 (--0_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_>(
        Concurrency::details::_Task_impl_base **a1,
        const struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *a2)
{
  __int64 i; // r8
  Concurrency::details::_Task_impl_base *v5; // rdi
  _QWORD *v6; // rbx

  for ( i = 0LL; i < 2; ++i )
    *((_BYTE *)*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 256),
    0);
  v5 = *a1;
  v6 = operator new(0xF0uLL);
  *v6 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v6 + 1,
    a1);
  *v6 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  _lambda_0129554fc0a3e0f717a5f55c516ddcc7_::_lambda_0129554fc0a3e0f717a5f55c516ddcc7_(
    (_lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(v6 + 3),
    a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v5, (__int64 (__fastcall ***)(_QWORD, __int64))v6, 0);
}
