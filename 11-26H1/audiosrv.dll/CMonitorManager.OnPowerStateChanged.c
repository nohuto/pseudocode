/*
 * XREFs of ?OnPowerStateChanged@CMonitorManager@@QEAAXE@Z
 * Callers:
 *     ?SetACLineStatus@CStreamConnectionManagerImpl@@UEAAXE@Z
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?OnPowerStateChanged@CMonitor@@IEAAXE@Z
 *     WPP_SF_d
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMonitorManager::OnPowerStateChanged(CMonitorManager *this, unsigned __int8 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  struct IAudioEndpointVolumeCallback **Next; // rax
  __int64 v7; // rbx
  const wchar_t *v8; // r9
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x30u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, a2);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 72);
  v10 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v5 = (_QWORD *)*((_QWORD *)this + 14);
  v12 = v5;
  while ( v5 )
  {
    Next = (struct IAudioEndpointVolumeCallback **)ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(
                                                     v4,
                                                     &v12);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v11, *Next);
    v7 = v11;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = (const wchar_t *)(v11 + 136);
      if ( *(_QWORD *)(v11 + 160) > 7uLL )
      {
        v8 = *(const wchar_t **)v8;
      }
      WPP_SF_SS(
        WPP_GLOBAL_Control->Logger,
        0x31u,
        (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
        v8,
        *(const wchar_t **)(*(_QWORD *)(v11 + 208) + 96LL));
    }
    CMonitor::OnPowerStateChanged(*(CMonitor **)(v7 + 208), a2);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v11);
    v5 = v12;
  }
  if ( v10 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
