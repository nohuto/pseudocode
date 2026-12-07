/*
 * XREFs of ?LogMonitorPlugUnplugEvent@DMMVIDEOPRESENTTARGET@@QEAAEKI@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DMMVIDEOPRESENTTARGET::LogMonitorPlugUnplugEvent(
        DMMVIDEOPRESENTTARGET *this,
        unsigned int a2,
        int a3)
{
  char v3; // r11
  int v4; // r9d
  signed __int64 v5; // r8

  v3 = a3;
  *((_QWORD *)this + (*((_DWORD *)this + 98) & 0x1F) + 17) = SharedUserData.TickCountQuad;
  v4 = *((_DWORD *)this + 98) + 1;
  *((_DWORD *)this + 98) = v4;
  if ( !a3 )
  {
    return 0;
  }
  v5 = 0LL;
  if ( (__int64)SharedUserData.TickCountQuad > a2 )
  {
    v5 = SharedUserData.TickCountQuad - a2;
  }
  if ( *((_QWORD *)this + (((unsigned __int8)v4 - v3) & 0x1F) + 17) <= v5 || *((_BYTE *)this + 396) )
  {
    return 0;
  }
  *((_BYTE *)this + 396) = 1;
  return 1;
}
