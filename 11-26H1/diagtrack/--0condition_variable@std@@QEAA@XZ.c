/*
 * XREFs of ??0condition_variable@std@@QEAA@XZ @ 0x180120068
 * Callers:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18011F33C (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18011F918 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x1801F51CC (--0timed_mutex@std@@QEAA@XZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1802767DC (--0recursive_timed_mutex@std@@QEAA@XZ.c)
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
