/*
 * XREFs of ?MonitorInitializeGlobal@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0EDIDCACHE@DxgMonitor@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateStaticUSB4Class@MONITOR_MGR@@SAJXZ
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall MonitorInitializeGlobal(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // eax
  NTSTATUS v11; // eax
  int StaticUSB4Class; // eax
  int v13; // ebx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  DxgMonitor::EDIDCACHE *v24; // rax
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v27; // [rsp+50h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v28; // [rsp+58h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v29; // [rsp+68h] [rbp-A0h] BYREF
  GUID v30; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v31[10]; // [rsp+88h] [rbp-80h] BYREF
  int v32; // [rsp+128h] [rbp+20h]
  _OWORD v33[10]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v34; // [rsp+1D8h] [rbp+D0h]

  WdLogNewEntry5_WdTrace(a1, a2);
  Handle = 0LL;
  WdLogGlobalForLineNumber = 74;
  *(_QWORD *)&v28.Length = 10748066LL;
  byte_14016D61C = 0;
  v2 = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v31[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v3 = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v31[1] = v2;
  v4 = *(_OWORD *)L"\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v31[2] = v3;
  v5 = *(_OWORD *)L"ControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v31[3] = v4;
  v6 = *(_OWORD *)L"et\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v31[4] = v5;
  v7 = *(_OWORD *)L"ol\\GraphicsDrivers\\BreakOnBadEDID";
  v31[5] = v6;
  v8 = *(_OWORD *)L"rs\\BreakOnBadEDID";
  v31[6] = v7;
  v31[7] = *(_OWORD *)L"icsDrivers\\BreakOnBadEDID";
  v9 = *(_OWORD *)L"OnBadEDID";
  v10 = *(_DWORD *)L"D";
  v31[8] = v8;
  v31[9] = v9;
  v32 = v10;
  v28.Buffer = (wchar_t *)v31;
  if ( DxgkOpenRegistrySubkey(&Handle, 0x20019u, 0LL, &v28) >= 0 )
  {
    byte_14016D61C = 1;
    ZwClose(Handle);
  }
  KeInitializeSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock);
  qword_14016C7A0 = (__int64)&MONITOR_MGR::_MonitorPendingEventTraceHead;
  MONITOR_MGR::_MonitorPendingEventTraceHead.Flink = &MONITOR_MGR::_MonitorPendingEventTraceHead;
  v30 = GUID_DEVINTERFACE_MONITOR_DRIVER;
  v11 = IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          &v30,
          (PDRIVER_OBJECT)g_pDriverObject,
          MONITOR_MGR::_HandleMonitorPnPNotification,
          0LL,
          &MONITOR_MGR::_pInterfaceNotificationHandle);
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 123;
  }
  StaticUSB4Class = MONITOR_MGR::CreateStaticUSB4Class();
  qword_14016C810 = 0LL;
  v13 = StaticUSB4Class;
  KeInitializeGuardedMutex(&DXGMONITOR::_UniqueTableLock);
  v27 = 0LL;
  *(_QWORD *)&v29.Length = 11010214LL;
  qword_14016C7B8 = (__int64)&DXGMONITOR::_UniqueEntryList;
  DXGMONITOR::_UniqueEntryList.Flink = &DXGMONITOR::_UniqueEntryList;
  v14 = *(_OWORD *)(0x140000000LL + 811600);
  v33[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  v15 = *(_OWORD *)(0x140000000LL + 811616);
  v33[1] = v14;
  v16 = *(_OWORD *)(0x140000000LL + 811632);
  v33[2] = v15;
  v17 = *(_OWORD *)(0x140000000LL + 811648);
  v33[3] = v16;
  v18 = *(_OWORD *)(0x140000000LL + 811664);
  v33[4] = v17;
  v19 = *(_OWORD *)(0x140000000LL + 811680);
  v33[5] = v18;
  v20 = *(_OWORD *)(0x140000000LL + 811696);
  v33[6] = v19;
  v21 = *(_OWORD *)(0x140000000LL + 811712);
  v33[7] = v20;
  v22 = *(_OWORD *)(0x140000000LL + 811728);
  v23 = *(_QWORD *)(0x140000000LL + 811744);
  v33[8] = v21;
  v33[9] = v22;
  v34 = v23;
  v29.Buffer = (wchar_t *)v33;
  if ( DxgkCreateRegistrySubkey(&v27, 0xF003Fu, 0LL, &v29) >= 0 )
  {
    ZwClose(v27);
  }
  if ( v13 >= 0 )
  {
    v24 = (DxgMonitor::EDIDCACHE *)operator new(0x2A8uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v24 )
    {
      DxgMonitor::EDIDCACHE::s_pEdidCache = DxgMonitor::EDIDCACHE::EDIDCACHE(v24);
      if ( DxgMonitor::EDIDCACHE::s_pEdidCache )
      {
        return 0;
      }
    }
    else
    {
      DxgMonitor::EDIDCACHE::s_pEdidCache = 0LL;
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 31;
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v13;
}
