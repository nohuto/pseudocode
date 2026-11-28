/*
 * XREFs of ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x18011B848
 * Callers:
 *     wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___ @ 0x180313504 (wil--ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___.c)
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1803135EC (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18011C160 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18011D55C (--0exception@std@@QEAA@QEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

_QWORD *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(
        __int64 a1,
        _QWORD *a2)
{
  void **pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  if ( !*(_QWORD *)a1 )
  {
    std::exception::exception(
      (std::exception *)&pExceptionObject,
      "This function cannot be called on a default constructed task");
    pExceptionObject = &std::logic_error::`vftable';
    throw (Concurrency::invalid_operation *)&pExceptionObject;
  }
  if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait() == 2 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v6 = 0LL;
    throw (Concurrency::task_canceled *)&pExceptionObject;
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    (_QWORD *)(*(_QWORD *)a1 + 368LL));
  return a2;
}
