/*
 * XREFs of ExInitializeDeviceAts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPrepareNewAtsDevice
 *     IoQueryInterface
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     memset_0
 */

NTSTATUS ExInitializeDeviceAts(PDEVICE_OBJECT PhysicalDeviceObject, ULONG Flags)
{
  char v2; // r15
  char v4; // r14
  NTSTATUS Interface; // esi
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rdi
  PDEVICE_OBJECT v10; // rax
  PDEVICE_OBJECT v11; // rcx
  _OWORD v12[3]; // [rsp+40h] [rbp-49h] BYREF
  USHORT v13; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+78h] [rbp-11h]
  PDEVICE_OBJECT v15; // [rsp+F0h] [rbp+67h] BYREF

  v2 = Flags;
  memset(v12, 0, sizeof(v12));
  memset_0(&v13, 0, 0x50uLL);
  v15 = 0LL;
  v4 = 0;
  if ( !PhysicalDeviceObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Interface = IoQueryInterface(
                PhysicalDeviceObject,
                0,
                (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE,
                0x50u,
                1u,
                (struct _NAMED_PIPE_CREATE_PARAMETERS *)PhysicalDeviceObject,
                &v13);
  if ( Interface >= 0 )
  {
    Interface = IoQueryInterface(
                  PhysicalDeviceObject,
                  0,
                  (ULONG_PTR)&GUID_PCI_ATS_INTERFACE,
                  0x30u,
                  1u,
                  (struct _NAMED_PIPE_CREATE_PARAMETERS *)PhysicalDeviceObject,
                  (USHORT *)v12);
    if ( Interface < 0 )
    {
LABEL_18:
      guard_dispatch_icall_no_overrides(v14);
      if ( v4 )
      {
        guard_dispatch_icall_no_overrides(*((__int64 *)&v12[0] + 1));
      }
      return Interface;
    }
    v4 = 1;
    v7 = KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL);
    v9 = v7;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (char *)v7, (__int64)&ExpAtsSvmDeviceListLock);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    v10 = (PDEVICE_OBJECT)ExpAtsSvmDevices;
    if ( ExpAtsSvmDevices != &ExpAtsSvmDevices )
    {
      do
      {
        v11 = v10;
        v15 = v10;
        if ( v10->AttachedDevice == PhysicalDeviceObject )
        {
          break;
        }
        v10 = *(PDEVICE_OBJECT *)&v10->Type;
      }
      while ( v10 != (PDEVICE_OBJECT)&ExpAtsSvmDevices );
      if ( v11->AttachedDevice == PhysicalDeviceObject )
      {
        if ( v11 )
        {
          if ( HIDWORD(v11->CurrentIrp) )
          {
            KeBugCheckEx(0x1E9u, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL, 0LL);
          }
          ++LODWORD(v11->CurrentIrp);
          goto LABEL_15;
        }
      }
      else
      {
        v15 = 0LL;
      }
    }
    Interface = ExpPrepareNewAtsDevice((__int64)PhysicalDeviceObject, v2, (__int64)&v13, (__int64)v12, (__int64)&v15);
LABEL_15:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
    goto LABEL_18;
  }
  return Interface;
}
