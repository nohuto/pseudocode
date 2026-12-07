/*
 * XREFs of ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 * Callers:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateTtmDevice@DXGSESSIONMGR@@QEAAJW4TTM_DEVICE_TYPE@@PEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBGPEAPEAX@Z
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 */

__int64 __fastcall DXGMONITOR::_CreateTtmDevice(DXGMONITOR *this, __int64 a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  CTTMDEVICE **v5; // rbp
  char *v6; // rax
  wchar_t *v7; // rbx
  int CCDMonitorID; // eax
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // r11
  struct _DEVICE_OBJECT **v12; // r9
  int v13; // eax
  int TtmDevice; // eax

  if ( *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) )
  {
    v3 = WdLogNewEntry5_WdTrace(this, a2);
    *(_QWORD *)(v3 + 24) = this;
    *(_QWORD *)(v3 + 32) = -1073741637LL;
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 3812;
    return result;
  }
  v5 = (CTTMDEVICE **)((char *)this + 448);
  if ( *((_QWORD *)this + 56) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
    result = 0LL;
    WdLogGlobalForLineNumber = 3818;
    return result;
  }
  v6 = (char *)operator new[](0x208uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v7 = (wchar_t *)v6;
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 3825;
    return result;
  }
  if ( !MONITOR_MGR::_UsingCCDNameForTTM )
  {
    v10 = RtlStringCchCopyUnicodeString(v6, 260LL, (const struct _UNICODE_STRING *)(*((_QWORD *)this + 25) + 48LL));
    v9 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 3835;
      goto LABEL_15;
    }
LABEL_12:
    v11 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 122);
    v12 = *(struct _DEVICE_OBJECT ***)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL);
    v13 = (*((unsigned __int8 *)this + 176) >> 1) & 1;
    TtmDevice = DXGSESSIONMGR::CreateTtmDevice(
                  v11,
                  v13 | (*((_DWORD *)this + 70) != 1 ? 2 : 0),
                  v12[27],
                  (struct DXGADAPTER *)v12,
                  *((_DWORD *)this + 45),
                  v13 | (*((_DWORD *)this + 70) != 1 ? 2 : 0),
                  v7,
                  v5);
    v9 = TtmDevice;
    if ( TtmDevice >= 0 )
    {
      v9 = 0;
    }
    else
    {
      WdLogSingleEntry3(2LL, (__int64)this, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL), TtmDevice);
      WdLogGlobalForLineNumber = 3858;
    }
    goto LABEL_15;
  }
  CCDMonitorID = DXGMONITOR::GetCCDMonitorID((DXGMONITOR *)((char *)this + 16), 1u, 260, (unsigned __int16 *)v6);
  v9 = CCDMonitorID;
  if ( CCDMonitorID >= 0 )
  {
    goto LABEL_12;
  }
  WdLogSingleEntry1(2LL, CCDMonitorID);
  WdLogGlobalForLineNumber = 3830;
LABEL_15:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  return v9;
}
