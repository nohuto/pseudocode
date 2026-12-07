/*
 * XREFs of PiPnpRtlObjectEventCallback
 * Callers:
 *     _PnpDeviceRaisePropertyChangeEventWorker
 * Callees:
 *     PiPnpRtlObjectEventWorker
 */

void __fastcall PiPnpRtlObjectEventCallback(__int64 a1, unsigned __int16 *a2, int a3, int a4, __int64 a5)
{
  PiPnpRtlObjectEventWorker(a2, a3, a4, a5, 0);
}
