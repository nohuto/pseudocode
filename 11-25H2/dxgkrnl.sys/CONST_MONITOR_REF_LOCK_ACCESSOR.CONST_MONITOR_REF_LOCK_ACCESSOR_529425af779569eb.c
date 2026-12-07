/*
 * XREFs of ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 */

CONST_MONITOR_REF_LOCK_ACCESSOR *__fastcall CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
        CONST_MONITOR_REF_LOCK_ACCESSOR *this,
        const struct MONITOR_REF_ACCESSOR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)a2 + 1);
  *(_QWORD *)this = v4;
  if ( v4 )
  {
    MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v4 + 40));
  }
  *((_QWORD *)this + 1) = retaddr;
  v5 = 2LL;
  do
  {
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 1);
    --v5;
  }
  while ( v5 );
  MONITOR_REF_ACCESSOR::AddReference((CONST_MONITOR_REF_LOCK_ACCESSOR *)((char *)this + 8));
  return this;
}
