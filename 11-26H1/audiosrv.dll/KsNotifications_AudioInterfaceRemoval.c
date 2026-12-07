/*
 * XREFs of ?KsNotifications_AudioInterfaceRemoval@@YAXPEBG@Z
 * Callers:
 *     ?DeviceRemovalEvent@CAudioSrv@@UEAAJPEAU_DEV_BROADCAST_DEVICEINTERFACE_W@@@Z
 * Callees:
 *     ?Dispose@CKsNotificationsMonitor@@QEAAXXZ
 *     ?RemoveAt@?$TList@VCKsNotificationsMonitor@@@@QEAAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KsNotifications_AudioInterfaceRemoval(const unsigned __int16 *a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdx
  CKsNotificationsMonitor *v4; // rdi
  const unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  int v7; // r8d

  EnterCriticalSection(&g_csKsNotificationMonitors);
  v2 = (__int64 *)g_lstKsNotificationMonitors;
  while ( v2 )
  {
    v3 = v2;
    v4 = (CKsNotificationsMonitor *)v2[2];
    v2 = (__int64 *)*v2;
    v5 = a1;
    do
    {
      v6 = *(const unsigned __int16 *)((char *)v5 + *((_QWORD *)v4 + 2) - (_QWORD)a1);
      v7 = *v5 - (_DWORD)v6;
      if ( v7 )
      {
        break;
      }
      ++v5;
    }
    while ( (_DWORD)v6 );
    if ( !v7 )
    {
      TList<CKsNotificationsMonitor>::RemoveAt(v6, v3);
      CKsNotificationsMonitor::Dispose(v4);
      (*(void (__fastcall **)(CKsNotificationsMonitor *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  LeaveCriticalSection(&g_csKsNotificationMonitors);
}
