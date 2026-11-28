/*
 * XREFs of ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1802767DC
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2A74 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027671C (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0condition_variable@std@@QEAA@XZ @ 0x180120068 (--0condition_variable@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::recursive_timed_mutex::recursive_timed_mutex(std::recursive_timed_mutex *this)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax

  std::_Mutex_base::_Mutex_base(this, 0);
  std::condition_variable::condition_variable((std::condition_variable *)(v1 + 80));
  result = v2;
  *(_QWORD *)(v2 + 152) = 0LL;
  return result;
}
