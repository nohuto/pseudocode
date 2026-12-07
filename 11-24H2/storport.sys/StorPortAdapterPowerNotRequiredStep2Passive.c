/*
 * XREFs of StorPortAdapterPowerNotRequiredStep2Passive
 * Callers:
 *     <none>
 * Callees:
 *     StorPortAdapterPowerNotRequiredStep2
 */

void __fastcall StorPortAdapterPowerNotRequiredStep2Passive(PDEVICE_OBJECT DeviceObject, volatile __int32 *Context)
{
  _InterlockedExchange(Context + 1424, 0);
  StorPortAdapterPowerNotRequiredStep2((PVOID)Context);
}
