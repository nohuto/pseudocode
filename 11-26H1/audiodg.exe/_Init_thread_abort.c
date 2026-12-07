/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _GetAPOProcessingHostInstance_::_1_::dtor$0
 *     _GetDeviceGraphObjectCacheManager_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
