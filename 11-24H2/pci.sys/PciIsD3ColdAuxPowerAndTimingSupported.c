/*
 * XREFs of PciIsD3ColdAuxPowerAndTimingSupported
 * Callers:
 *     PciAddDevice
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower
 *     PciEvaluateDsmMethodForRequestPerstDelay
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciSendIoctl
 */

bool __fastcall PciIsD3ColdAuxPowerAndTimingSupported(_DEVICE_OBJECT *a1)
{
  bool result; // al
  __int64 v3; // [rsp+20h] [rbp-48h]
  __int64 v4; // [rsp+20h] [rbp-48h]
  _BYTE v5[8]; // [rsp+30h] [rbp-38h] BYREF
  int InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  GUID v7; // [rsp+3Ch] [rbp-2Ch]
  __int64 v8; // [rsp+4Ch] [rbp-1Ch]

  v8 = 0LL;
  v7 = GUID_DSD_D3COLD_AUX_POWER_AND_TIMING_PREVIOUS_AUX_SAFE;
  InputBuffer = 1214866753;
  result = 0;
  if ( (int)PciSendIoctl(a1, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
  {
    v5[0] = 0;
    if ( (int)PciIsDsmFunctionSupported(a1, 0xAu, 4, v5, v3) >= 0
      && v5[0]
      && (int)PciIsDsmFunctionSupported(a1, 0xBu, 4, v5, v4) >= 0
      && v5[0] )
    {
      return 1;
    }
  }
  return result;
}
