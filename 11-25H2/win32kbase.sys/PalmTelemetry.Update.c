/*
 * XREFs of ?Update@PalmTelemetry@@QEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@H@Z
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?_ProcessPenPacket@PalmTelemetry@@AEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@K@Z
 *     ?_ProcessTouchPacket@PalmTelemetry@@AEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@KH@Z
 *     ?_Report@PalmTelemetry@@AEAAXK@Z
 *     ?_ResetTelemetryData@PalmTelemetry@@AEAAXXZ
 */

void __fastcall PalmTelemetry::Update(
        PalmTelemetry *this,
        struct tagHID_POINTER_DEVICE_INFO *a2,
        struct tagHPD_CONTACT *a3,
        int a4)
{
  ULONG64 v8; // rdi
  int v9; // ecx

  if ( (*((_DWORD *)a2 + 92) & 8) == 0 )
  {
    v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( *(_DWORD *)this == 2 && (unsigned int)(v8 - *((_DWORD *)this + 5)) > 0xFA )
    {
      if ( !*((_DWORD *)this + 1) )
      {
        PalmTelemetry::_Report(this, v8);
      }
      PalmTelemetry::_ResetTelemetryData(this);
      *(_DWORD *)this = 0;
      *((_DWORD *)this + 1) = 0;
    }
    v9 = *((_DWORD *)a2 + 6);
    if ( (unsigned int)(v9 - 5) <= 1 )
    {
      PalmTelemetry::_ProcessPenPacket(this, a2, a3, v8);
    }
    else if ( (unsigned int)(v9 - 1) <= 3 )
    {
      PalmTelemetry::_ProcessTouchPacket(this, a2, a3, v8, a4);
    }
  }
}
