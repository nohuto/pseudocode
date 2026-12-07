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
  _UNKNOWN **v5; // rcx
  int v6; // eax

  v3 = a2;
  v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_ldl(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, a2, *((_DWORD *)this + 18), *((unsigned __int8 *)this + 78));
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 78) )
  {
    v6 = *((_DWORD *)this + 18);
    if ( v3 )
    {
      if ( v6 == 3 )
      {
        if ( v5 != &WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x800000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_((__int64)v5[2], 0x28u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
        }
        CMonitor::Stop(this);
      }
    }
    else if ( ((v6 - 2) & 0xFFFFFFFD) == 0 )
    {
      if ( v5 != &WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x800000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      {
        WPP_SF_((__int64)v5[2], 0x29u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
      }
      CMonitor::Start(this);
    }
  }
}
