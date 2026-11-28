/*
 * XREFs of ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x18022F96C
 * Callers:
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F8BC (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802393B8 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 */

std::recursive_timed_mutex *__fastcall std::recursive_timed_mutex::recursive_timed_mutex(
        std::recursive_timed_mutex *this)
{
  std::recursive_timed_mutex *result; // rax

  std::_Mutex_base::_Mutex_base(this, 0);
  _Cnd_init_in_situ((std::recursive_timed_mutex *)((char *)this + 32));
  *((_DWORD *)this + 26) = 0;
  result = this;
  *((_DWORD *)this + 27) = 0;
  return result;
}
