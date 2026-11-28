/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800C8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18004F650 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(_QWORD *p, unsigned int *pData)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(__int64, unsigned int, __int64); // rax

  if ( *((_DWORD *)p + 9) )
  {
    v2 = p[2];
    v3 = pData[2];
    v4 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)v2 + 248LL);
    if ( v4 == CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock )
      CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(
        v2,
        v3,
        (__int64)CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock);
    else
      ((void (__fastcall *)(__int64, __int64))v4)(v2, v3);
  }
  return 1LL;
}
