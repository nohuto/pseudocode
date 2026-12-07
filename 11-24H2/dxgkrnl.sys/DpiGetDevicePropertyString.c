/*
 * XREFs of DpiGetDevicePropertyString
 * Callers:
 *     DpiAddDevice
 *     DpiFdoInitializeAdapterUniqueString
 *     DpiFdoInitializeFdo
 *     DpiFdoStartAdapter
 *     DpiMiracastInterfaceChange
 *     DpiSetDriverVersion
 * Callees:
 *     memset
 */

__int64 __fastcall DpiGetDevicePropertyString(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        POOL_FLAGS Flags,
        _QWORD *a4,
        _DWORD *a5)
{
  _DWORD *v9; // rsi
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  void *v12; // rdi
  int v13; // eax
  PVOID Pool2; // rax
  NTSTATUS v16; // eax
  size_t Size; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(Size) = 0;
  if ( DeviceObject )
  {
    if ( a4 )
    {
      v9 = a5;
      if ( a5 )
      {
        v10 = IoGetDeviceProperty(DeviceObject, DeviceProperty, 0, 0LL, (PULONG)&Size);
        v11 = v10;
        if ( v10 == STATUS_BUFFER_TOO_SMALL )
        {
          LODWORD(Size) = Size + 2;
          Pool2 = ExAllocatePool2(Flags, (unsigned int)Size, 'trpD');
          v12 = Pool2;
          if ( !Pool2 )
          {
            v11 = -1073741670;
            WdLogSingleEntry1(6LL, -1073741670LL);
            WdLogGlobalForLineNumber = 1289;
            return v11;
          }
          memset(Pool2, 0, (unsigned int)Size);
          v16 = IoGetDeviceProperty(DeviceObject, DeviceProperty, Size, v12, (PULONG)&Size);
          v11 = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry1(2LL, v16);
            WdLogGlobalForLineNumber = 1310;
            ExFreePoolWithTag(v12, 0);
            return v11;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 1262;
          v12 = 0LL;
          if ( (v11 & 0x80000000) != 0 )
          {
            return v11;
          }
        }
        v13 = Size;
        *a4 = v12;
        *v9 = v13;
        return v11;
      }
    }
  }
  return 3221225485LL;
}
