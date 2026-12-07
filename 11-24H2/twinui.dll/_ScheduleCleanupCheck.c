/*
 * XREFs of ?_ScheduleCleanupCheck@@YAXXZ
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___
 */

void __fastcall _ScheduleCleanupCheck(__int64 a1, void *a2)
{
  unsigned __int32 v2; // eax

  v2 = _InterlockedIncrement(&dword_1804D2C08);
  if ( v2 == 1 || v2 >= 0x3E8 )
  {
    Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___(a1, a2);
  }
}
