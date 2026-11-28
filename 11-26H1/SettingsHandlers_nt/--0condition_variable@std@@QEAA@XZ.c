/*
 * XREFs of ??0condition_variable@std@@QEAA@XZ @ 0x180059B84
 * Callers:
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x1800597BC (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1800598E4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 * Callees:
 *     <none>
 */

std::condition_variable *__fastcall std::condition_variable::condition_variable(std::condition_variable *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
