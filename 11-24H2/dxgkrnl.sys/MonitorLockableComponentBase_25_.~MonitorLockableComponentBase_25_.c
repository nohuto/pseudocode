/*
 * XREFs of ??1?$MonitorLockableComponentBase@$0BJ@@@QEAA@XZ
 * Callers:
 *     ??1DXGMONITOR@@UEAA@XZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall MonitorLockableComponentBase<25>::~MonitorLockableComponentBase<25>(_ERESOURCE *a1)
{
  return ExDeleteResourceLite(a1);
}
