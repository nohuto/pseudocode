/*
 * XREFs of PipSetDevNodeUserFlags
 * Callers:
 *     IopInitializePlugPlayServices
 *     PiDevCfgProcessDevice
 *     PiProcessNewDeviceNode
 *     PiProcessQueryDeviceState
 *     PiProcessSetDeviceProblem
 *     PnpCancelRemoveLockedDeviceNode
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpShutdownDevices
 *     PnpTrackQueryRemoveDevices
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

char __fastcall PipSetDevNodeUserFlags(__int64 a1, unsigned int a2)
{
  int v2; // edi
  int v4; // eax
  unsigned __int16 *v5; // rdx
  __int64 v6; // rcx

  v2 = *(_DWORD *)(a1 + 400);
  _InterlockedOr((volatile signed __int32 *)(a1 + 400), a2);
  v4 = *(_DWORD *)(a1 + 400) ^ v2;
  if ( (v4 & 0x347) != 0 )
  {
    v5 = *(unsigned __int16 **)(a1 + 48);
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 11);
      v4 = *(_DWORD *)(a1 + 400) ^ v2;
      if ( ((*(_BYTE *)(a1 + 400) ^ (unsigned __int8)v2) & 0x40) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(unsigned __int16 **)(a1 + 48), 29);
      }
      if ( ((*(_BYTE *)(a1 + 400) ^ (unsigned __int8)v2) & 4) != 0 )
      {
        LOBYTE(v4) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(unsigned __int16 **)(a1 + 48), 30);
      }
    }
  }
  return v4;
}
