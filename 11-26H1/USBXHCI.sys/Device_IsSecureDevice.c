/*
 * XREFs of Device_IsSecureDevice
 * Callers:
 *     Controller_Create
 *     Controller_CreateWdfDevice
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     <none>
 */

bool __fastcall Device_IsSecureDevice(__int64 a1)
{
  return (*(_DWORD *)(a1 + 28) & 0x100000) != 0;
}
