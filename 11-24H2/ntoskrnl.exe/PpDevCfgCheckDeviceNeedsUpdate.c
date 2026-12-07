/*
 * XREFs of PpDevCfgCheckDeviceNeedsUpdate
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     memset_0
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 */

__int64 __fastcall PpDevCfgCheckDeviceNeedsUpdate(unsigned __int16 *a1, char *a2, unsigned int *a3)
{
  int inited; // ebx
  _DWORD v8[24]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v8, 0, 0x58uLL);
  inited = PiDevCfgInitDeviceContext(a1, a2, v8);
  if ( inited >= 0 )
  {
    inited = PiDevCfgCheckDeviceNeedsUpdate((__int64)v8, a3);
  }
  PiDevCfgFreeDeviceContext((__int64)v8);
  return (unsigned int)inited;
}
