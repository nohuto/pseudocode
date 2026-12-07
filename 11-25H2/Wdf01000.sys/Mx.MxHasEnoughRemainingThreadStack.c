/*
 * XREFs of ?MxHasEnoughRemainingThreadStack@Mx@@SAEXZ
 * Callers:
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?PnpQueryCapabilities@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall Mx::MxHasEnoughRemainingThreadStack()
{
  unsigned __int64 v1[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v1[0] = 0LL;
  v2 = 0LL;
  IoGetStackLimits(&v2, v1);
  return (unsigned __int64)v1 - v2 >= 0x3000;
}
