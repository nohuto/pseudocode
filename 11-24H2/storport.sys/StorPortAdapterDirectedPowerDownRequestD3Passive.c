/*
 * XREFs of StorPortAdapterDirectedPowerDownRequestD3Passive
 * Callers:
 *     <none>
 * Callees:
 *     StorPortAdapterDirectedPowerDownRequestD3
 */

void __fastcall StorPortAdapterDirectedPowerDownRequestD3Passive(
        PDEVICE_OBJECT DeviceObject,
        volatile __int32 *Context)
{
  _InterlockedExchange(Context + 1424, 0);
  StorPortAdapterDirectedPowerDownRequestD3((char *)Context);
}
