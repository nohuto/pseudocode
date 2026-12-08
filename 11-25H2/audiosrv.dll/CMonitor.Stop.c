/*
 * XREFs of ?Stop@CMonitor@@QEAAXXZ
 * Callers:
 *     ?DoHandleSessionDisconnect@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?HandleDeviceRemoved@CMonitorManager@@AEAAXPEBG@Z
 *     ?HandleSimpleVolumeChanged@CMonitor@@AEAAXMHPEBU_GUID@@@Z
 *     ?OnMuteStateChanged@CMonitor@@IEAAXH@Z
 *     ?OnPauseOnBatteryChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnPowerStateChanged@CMonitor@@IEAAXE@Z
 *     ?Pause@CMonitorManager@@QEAAXXZ
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?StopIfRunning@CMonitor@@QEAAXXZ
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitor::Stop(CMonitor *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  __int64 v3; // rcx
  LPCRITICAL_SECTION v4[3]; // [rsp+20h] [rbp-18h] BYREF

  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 32));
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x30u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids, this);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 18) == 3 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 88LL))(*((_QWORD *)this + 13));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 88LL))(*((_QWORD *)this + 20));
    *((_DWORD *)this + 18) = 4;
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
    }
  }
  else if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x800000) != 0 && v2->Level >= 4u )
  {
    WPP_SF_q(v2->Logger, 0x31u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids, this);
  }
  ATL::CCritSecLock::~CCritSecLock(v4);
}
