/*
 * XREFs of ?OnMuteStateChanged@CMonitor@@IEAAXH@Z
 * Callers:
 *     ?OnNotify@CaptureMonitor@CMonitorManager@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Stop@CMonitor@@QEAAXXZ
 *     WPP_SF_
 *     WPP_SF_ldl
 */

void __fastcall CMonitor::OnMuteStateChanged(CMonitor *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  int v6; // eax

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_ldl(WPP_GLOBAL_Control->Logger, a2, a3, a2, *((_DWORD *)this + 18), *((unsigned __int8 *)this + 78));
    v5 = WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 78) )
  {
    v6 = *((_DWORD *)this + 18);
    if ( v3 )
    {
      if ( v6 == 3 )
      {
        if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x800000) != 0 && v5->Level >= 4u )
        {
          WPP_SF_(v5->Logger, 0x28u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
        }
        CMonitor::Stop(this);
      }
    }
    else if ( ((v6 - 2) & 0xFFFFFFFD) == 0 )
    {
      if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x800000) != 0 && v5->Level >= 4u )
      {
        WPP_SF_(v5->Logger, 0x29u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
      }
      CMonitor::Start(this);
    }
  }
}
