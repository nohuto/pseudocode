/*
 * XREFs of NvmePreInitializePerfOpts
 * Callers:
 *     NvmeAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall NvmePreInitializePerfOpts(__int64 a1)
{
  void *Data; // rbx
  ULONG Type; // [rsp+40h] [rbp-38h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-34h] BYREF
  DEVPROPKEY PropertyKey; // [rsp+48h] [rbp-30h] BYREF

  Data = (void *)(a1 + 1008);
  Type = 0;
  *(_DWORD *)(a1 + 1008) = 0;
  PropertyKey = DEVPKEY_Device_Numa_Proximity_Domain;
  KeQueryMaximumGroupCount();
  RequiredSize = 4;
  IoGetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 32), &PropertyKey, 0, 0, 4u, Data, &RequiredSize, &Type);
  return 0LL;
}
