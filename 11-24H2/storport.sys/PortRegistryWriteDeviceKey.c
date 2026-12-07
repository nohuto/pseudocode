/*
 * XREFs of PortRegistryWriteDeviceKey
 * Callers:
 *     NvmeAdapterRetrieveRegistrySettings
 *     RaDriverAddDevice
 *     RaidAdapterHack
 *     RaidInitializeAdapter
 *     RaidUnitGetInitialTimestamp
 *     RaidUnitSavePowerCycleCount
 *     ShimGetMsftId
 *     StorAdapterDeviceRegistryKeyProxy
 * Callees:
 *     PortRegistryWriteWithHandle
 */

__int64 __fastcall PortRegistryWriteDeviceKey(
        _DEVICE_OBJECT *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        ULONG a4,
        void *a5,
        ULONG a6)
{
  int v9; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF

  Handle = 0LL;
  v9 = IoOpenDeviceRegistryKey(a1, 1u, 0x20006u, &Handle);
  if ( v9 >= 0 )
  {
    v9 = PortRegistryWriteWithHandle(Handle, a2, a3, a4, a5, a6);
    ZwClose(Handle);
  }
  return (unsigned int)v9;
}
