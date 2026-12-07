/*
 * XREFs of ?DdcciGetCapabilitiesStringFromRegistry@CPhysicalMonitorHandle@@AEAAJXZ
 * Callers:
 *     ?DdcciGetCapabilitiesStringInternal@CPhysicalMonitorHandle@@AEAAJXZ
 * Callees:
 *     ?ConvertUnicodeDDCCICapabilitiesStringToASCIIString@CPhysicalMonitorHandle@@AEAAJPEADKPEBGK@Z
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciGetCapabilitiesStringFromRegistry(PDEVICE_OBJECT *this)
{
  char *v1; // rsi
  unsigned __int16 *Pool2; // r14
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  ULONG Length; // ebx
  unsigned int v7; // edi
  char *v8; // rax
  CPhysicalMonitorHandle *v9; // rcx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+30h] BYREF
  ULONG v13; // [rsp+78h] [rbp+38h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+40h] BYREF

  DeviceRegKey = 0LL;
  v1 = 0LL;
  Pool2 = 0LL;
  v4 = IoOpenDeviceRegistryKey(this[2], 2u, 1u, &DeviceRegKey);
  if ( v4 >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"CapabilitiesString");
    ResultLength = 0;
    v5 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v4 = v5;
    if ( v5 == STATUS_BUFFER_TOO_SMALL )
    {
      if ( ResultLength + 16 < ResultLength )
      {
        v4 = STATUS_INTEGER_OVERFLOW;
        goto LABEL_20;
      }
      Length = ResultLength + 16;
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, ResultLength + 16, 'c2iG');
      if ( !Pool2 )
      {
        goto LABEL_5;
      }
      v13 = 0;
      v4 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, Length, &v13);
      if ( v4 < 0 )
      {
        goto LABEL_20;
      }
      if ( *((_DWORD *)Pool2 + 1) == 1 )
      {
        v7 = *((_DWORD *)Pool2 + 2) >> 1;
        v8 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v7, 'c2iG');
        v1 = v8;
        if ( v8 )
        {
          v4 = CPhysicalMonitorHandle::ConvertUnicodeDDCCICapabilitiesStringToASCIIString(v9, v8, v7, Pool2 + 6, v7);
          if ( v4 >= 0 )
          {
            this[10] = (PDEVICE_OBJECT)v1;
            v1 = 0LL;
            *((_DWORD *)this + 22) = v7;
          }
          goto LABEL_20;
        }
LABEL_5:
        v4 = STATUS_NO_MEMORY;
LABEL_20:
        ZwClose(DeviceRegKey);
        goto LABEL_21;
      }
    }
    else if ( v5 < 0 )
    {
      if ( v5 != STATUS_NOT_IMPLEMENTED
        && v5 != STATUS_INVALID_HANDLE
        && v5 != STATUS_INVALID_PARAMETER
        && v5 != STATUS_NO_MEMORY
        && v5 != STATUS_ACCESS_DENIED )
      {
        v4 = 1612644351;
      }
      goto LABEL_20;
    }
    v4 = STATUS_UNSUCCESSFUL;
    goto LABEL_20;
  }
LABEL_21:
  DDCCIFreeMemory(Pool2);
  DDCCIFreeMemory(v1);
  return (unsigned int)v4;
}
