/*
 * XREFs of ?OnPowerStateChanged@CMonitor@@IEAAXE@Z
 * Callers:
 *     ?OnPowerStateChanged@CMonitorManager@@QEAAXE@Z
 * Callees:
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Stop@CMonitor@@QEAAXXZ
 *     WPP_SF_dd
 */

void __fastcall CMonitor::OnPowerStateChanged(CMonitor *this, unsigned __int8 a2)
{
  int v4; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v4 = *((_DWORD *)this + 18);
    WPP_SF_dd(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids, a2, v4);
  }
  if ( *((_BYTE *)this + 77) )
  {
    if ( (a2 & 0xFD) != 0 )
    {
      if ( *((_DWORD *)this + 18) == 4 || *((_DWORD *)this + 18) == 2 )
      {
        CMonitor::Start(this);
      }
    }
    else if ( *((_DWORD *)this + 18) == 3 )
    {
      CMonitor::Stop(this);
    }
  }
}
