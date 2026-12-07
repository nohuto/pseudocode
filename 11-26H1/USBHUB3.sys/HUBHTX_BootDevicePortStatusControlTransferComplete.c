/*
 * XREFs of HUBHTX_BootDevicePortStatusControlTransferComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall HUBHTX_BootDevicePortStatusControlTransferComplete(__int64 a1, __int64 a2, __int64 a3, _KEVENT *a4)
{
  return KeSetEvent(a4, 0, 0);
}
