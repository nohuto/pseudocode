/*
 * XREFs of ?ndisQueryReenumerateSelfInterface@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RESET_INTERFACE_STANDARD@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisQueryDriverInterface@@YAJPEAU_DEVICE_OBJECT@@PEBU_GUID@@GGPEAU_INTERFACE@@@Z
 */

__int64 __fastcall ndisQueryReenumerateSelfInterface(PDEVICE_OBJECT DeviceObject, PVOID *a2)
{
  struct _DEVICE_RESET_INTERFACE_STANDARD *Pool2; // rax
  NTSTATUS DriverInterface; // edi

  Pool2 = (struct _DEVICE_RESET_INTERFACE_STANDARD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'ibDN');
  *a2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  DriverInterface = ndisQueryDriverInterface(
                      DeviceObject,
                      &GUID_DEVICE_RESET_INTERFACE_STANDARD,
                      1u,
                      0x50u,
                      (struct _INTERFACE *)Pool2);
  if ( DriverInterface < 0 )
  {
    ExFreePoolWithTag(*a2, 0);
    *a2 = 0LL;
  }
  return (unsigned int)DriverInterface;
}
