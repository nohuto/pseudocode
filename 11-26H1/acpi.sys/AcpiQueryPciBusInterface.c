/*
 * XREFs of AcpiQueryPciBusInterface
 * Callers:
 *     ACPIDetectFilterDevices
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSendSynchronousIrp
 *     memset
 */

__int64 __fastcall AcpiQueryPciBusInterface(ULONG_PTR BugCheckParameter3)
{
  __int64 DeviceExtension; // rbx
  PVOID Pool2; // rdi
  _DEVICE_OBJECT *AttachedDeviceReference; // r14
  int v5; // esi
  unsigned __int32 v7; // edx
  __int32 v8; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[9]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v10[256]; // [rsp+80h] [rbp-80h] BYREF

  v8 = 0;
  memset(v9, 0, sizeof(v9));
  memset(v10, 0, sizeof(v10));
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  if ( *(_QWORD *)(DeviceExtension + 80) )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'FpcA');
  if ( Pool2 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(DeviceExtension + 784));
    if ( AttachedDeviceReference )
    {
      LOWORD(v9[0]) = 2075;
      v9[1] = &GUID_BUS_INTERFACE_STANDARD;
      LODWORD(v9[2]) = 65600;
      v9[4] = &v8;
      v9[3] = Pool2;
      v5 = ACPIInternalSendSynchronousIrp(AttachedDeviceReference, (__int64)v9, 0LL);
      ObfDereferenceObject(AttachedDeviceReference);
      if ( v5 >= 0 )
      {
        *(_QWORD *)(DeviceExtension + 80) = Pool2;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(DeviceExtension + 88), 0, 0) & 0x100) == 0 )
        {
          _InterlockedExchange((volatile __int32 *)(DeviceExtension + 100), v8);
          _InterlockedOr((volatile signed __int32 *)(DeviceExtension + 88), 0x100u);
        }
        if ( (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, int))Pool2 + 7))(
               *((_QWORD *)Pool2 + 1),
               0LL,
               v10,
               0LL,
               26) == 26
          && (v10[14] & 0x7F) == 1
          && v10[25] )
        {
          v7 = v10[25] | v8 & 0xFFFF00;
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(DeviceExtension + 88), 0, 0) & 0x200) == 0 )
          {
            _InterlockedExchange((volatile __int32 *)(DeviceExtension + 104), v7);
            _InterlockedOr((volatile signed __int32 *)(DeviceExtension + 88), 0x200u);
          }
          (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))(v7);
        }
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = -1073741823;
    }
    ExFreePoolWithTag(Pool2, 'FpcA');
    return (unsigned int)v5;
  }
  return 3221225626LL;
}
