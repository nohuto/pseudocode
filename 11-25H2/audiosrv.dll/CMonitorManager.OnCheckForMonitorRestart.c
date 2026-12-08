/*
 * XREFs of ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 * Callers:
 *     ?OnCheckForMonitorRestartWorker@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     WPP_SF_
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMonitorManager::OnCheckForMonitorRestart(CMonitorManager *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  _QWORD *v3; // rax
  struct IAudioEndpointVolumeCallback **Next; // rax
  CMonitorManager::CaptureMonitor *v5; // rbx
  LPCRITICAL_SECTION v6[3]; // [rsp+20h] [rbp-18h] BYREF
  CMonitorManager::CaptureMonitor *v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 72));
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x35u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
  }
  if ( *((_QWORD *)this + 16) )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 14);
    v8 = v3;
    while ( v3 )
    {
      Next = (struct IAudioEndpointVolumeCallback **)ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(
                                                       (__int64)v2,
                                                       &v8);
      ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v7, *Next);
      v5 = v7;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          0x36u,
          (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
          *((_QWORD *)v7 + 26));
      }
      CMonitorManager::CaptureMonitor::RestartMonitorIfAppropriate(v5);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v7);
      v3 = v8;
    }
  }
  ATL::CCritSecLock::~CCritSecLock(v6);
}
