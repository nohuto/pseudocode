/*
 * XREFs of ?_DiscardOldTouchPackets@PalmTelemetry@@AEAAXK@Z
 * Callers:
 *     ?_ProcessPenPacket@PalmTelemetry@@AEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@K@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PalmTelemetry::_DiscardOldTouchPackets(PalmTelemetry *this, int a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // r9d
  __int64 v6; // r8

  v2 = 0;
  if ( *(_DWORD *)this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 161);
  }
  v5 = *((_DWORD *)this + 3);
  while ( v2 < v5 )
  {
    v6 = (v5 + *((_DWORD *)this + 6) - v2 - 1) % 0x1AA;
    if ( (unsigned int)(a2 - *((_DWORD *)this + 6 * v6 + 525)) > 0x1F4 )
    {
      *((_DWORD *)this + 3) = v2;
      *((_DWORD *)this + 6) = ((int)v6 + 1) % 0x1AAu;
      return;
    }
    ++v2;
  }
}
