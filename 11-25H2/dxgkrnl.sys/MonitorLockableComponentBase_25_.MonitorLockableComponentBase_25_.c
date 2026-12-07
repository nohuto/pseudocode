/*
 * XREFs of ??0?$MonitorLockableComponentBase@$0BJ@@@QEAA@XZ
 * Callers:
 *     ??0DXGMONITOR@@QEAA@PEAVMONITOR_MGR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MonitorLockableComponentBase<25>::MonitorLockableComponentBase<25>(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = 25;
  ExInitializeResourceLite((PERESOURCE)a1);
  return a1;
}
