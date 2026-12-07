/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z
 * Callees:
 *     s_IsSafeToMakeSyncCallouts
 *     s_SendEventsToListeners
 */

__int64 __fastcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  char SyncCallouts; // al
  int v5; // r10d

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 && *(_DWORD *)(v2 + 16) )
  {
    SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
    s_SendEventsToListeners(
      *(_DWORD *)(a1 + 88),
      (RTL_SRWLOCK *)(a1 + 96),
      (_QWORD *)(a1 + 176),
      (__int64 (__fastcall ***)(__int64, unsigned int *, __int64 *))(a1 & -(__int64)(a1 != 72)),
      2,
      v5,
      0,
      SyncCallouts,
      *(_QWORD *)(a1 + 208));
    *(_DWORD *)(*(_QWORD *)(a1 + 80) + 16LL) = 0;
  }
  return 0LL;
}
