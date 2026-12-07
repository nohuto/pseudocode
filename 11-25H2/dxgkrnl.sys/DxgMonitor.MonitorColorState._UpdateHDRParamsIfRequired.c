/*
 * XREFs of ?_UpdateHDRParamsIfRequired@MonitorColorState@DxgMonitor@@AEAAXXZ
 * Callers:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 * Callees:
 *     ?_SetColorPrimariesToBT709@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToHDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToSDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?GetColorPrimariesType@MonitorColorState@DxgMonitor@@SA?AW4ColorPrimaryType@12@AEBUDISPLAY_COLOR_DATA_RAW@@@Z
 */

void __fastcall DxgMonitor::MonitorColorState::_UpdateHDRParamsIfRequired(DxgMonitor::MonitorColorState *this)
{
  DxgMonitor::MonitorColorState *v2; // rcx
  unsigned int v3; // r9d

  DxgMonitor::MonitorColorState::GetColorPrimariesType((int *)this + 60);
  if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(this) )
  {
    if ( v3 <= 1 )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(v2);
    }
    if ( !*((_DWORD *)this + 92) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToHDR(this);
    }
  }
  else
  {
    if ( !v3 )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(v2);
    }
    if ( !*((_DWORD *)this + 92) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(this);
    }
  }
}
