/*
 * XREFs of Concurrency::task_long_::_TaskInitWithFunctor_long__lambda_278a715087b875913590c5b1d5fa259b___ @ 0x18016759C
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_278a715087b875913590c5b1d5fa259b___ @ 0x180166C74 (Concurrency--task_long_--task_long___lambda_278a715087b875913590c5b1d5fa259b___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

void __fastcall Concurrency::task_long_::_TaskInitWithFunctor_long__lambda_278a715087b875913590c5b1d5fa259b___(
        Concurrency::details::_Task_impl_base **a1,
        _OWORD *a2)
{
  __int64 i; // r8
  Concurrency::details::_Task_impl_base *v5; // rsi
  char *v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rax

  for ( i = 0LL; i < 2; ++i )
    *((_BYTE *)*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 256),
    0);
  v5 = *a1;
  v6 = (char *)operator new(0x28uLL);
  *(_QWORD *)v6 = &off_180312AD8;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  v7 = a1[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)v7 + 2);
  *((_QWORD *)v6 + 1) = *a1;
  *((_QWORD *)v6 + 2) = a1[1];
  *(_QWORD *)v6 = &off_180312AE8;
  *(_OWORD *)(v6 + 24) = *a2;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v5, (__int64 (__fastcall ***)(_QWORD, __int64))v6, 0);
}
