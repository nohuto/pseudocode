/*
 * XREFs of ?MonitorFillMonitorDeviceInfo@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@AEBVDXGADAPTER_REFERENCE@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset
 */

__int64 __fastcall MonitorFillMonitorDeviceInfo(struct HDXGMONITOR__ *a1, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a2)
{
  DXGMONITOR *v3; // rdi
  unsigned int v4; // ebx
  __int64 v6; // rax
  _DEVICE_OBJECT *v7; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // esi
  int v12; // eax
  $63D8AC276564BEA69DF63EBD86FDB811 value; // eax
  DXGMONITOR *v14; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-18h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+60h] [rbp+20h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v14, (__int64)a1);
  v3 = v14;
  if ( !v14 )
  {
    v4 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4318;
LABEL_5:
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v14);
    return v4;
  }
  memset(a2->monitorDevicePath, 0, sizeof(a2->monitorDevicePath));
  v6 = *((_QWORD *)v3 + 25);
  v7 = *(_DEVICE_OBJECT **)(v6 + 8);
  if ( v7 && *(_QWORD *)(v6 + 56) )
  {
    SymbolicLinkList = 0LL;
    DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v7, 0, &SymbolicLinkList);
    if ( DeviceInterfaces < 0 )
    {
      v4 = DeviceInterfaces;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9) + 24) = DeviceInterfaces;
      WdLogGlobalForLineNumber = 4337;
      goto LABEL_5;
    }
    v11 = RtlStringCchCopyW((char *)a2->monitorDevicePath, 128LL, (char *)SymbolicLinkList);
    ExFreePoolWithTag(SymbolicLinkList, 0);
    if ( v11 < 0 )
    {
      goto LABEL_10;
    }
    a2->monitorDevicePath[1] = 92;
  }
  v12 = DXGMONITOR::_FillMonitorDeviceInfo(v3, a2);
  v11 = 0;
  if ( v12 != -1071841279 )
  {
    v11 = v12;
  }
  if ( v11 >= 0 )
  {
    value = ($63D8AC276564BEA69DF63EBD86FDB811)a2->flags.value;
    if ( (*(_BYTE *)&value & 1) == 0 && !a2->monitorFriendlyDeviceName[0] )
    {
      a2->flags.value = *(_DWORD *)&value | 2;
    }
  }
LABEL_10:
  MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v3 + 40));
  v14 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
  if ( v14 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v14 + 40));
  }
  return (unsigned int)v11;
}
