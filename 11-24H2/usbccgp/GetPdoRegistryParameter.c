/*
 * XREFs of GetPdoRegistryParameter @ 0x14002A024
 * Callers:
 *     QuerySelectiveSuspendRegistryFlag @ 0x14000D7B4 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x14000DA90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QueryEndpointPriorities @ 0x140012114 (QueryEndpointPriorities.c)
 *     ParentFindAltConfiguration @ 0x140022B00 (ParentFindAltConfiguration.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x140023024 (IsMSOSCompatibleIDFlagSet.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 * Callees:
 *     memmove @ 0x1400150C0 (memmove.c)
 */

__int64 __fastcall GetPdoRegistryParameter(
        _DEVICE_OBJECT *a1,
        const WCHAR *a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6,
        ULONG ResultLength)
{
  ULONG v10; // edx
  NTSTATUS v11; // ebx
  __int64 v12; // rcx
  _DWORD *Pool2; // rdi
  NTSTATUS v14; // eax
  unsigned int v16; // eax
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF

  DeviceRegKey = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v10 = 2;
  if ( !(_BYTE)ResultLength )
    v10 = 1;
  v11 = IoOpenDeviceRegistryKey(a1, v10, 0x1F0000u, &DeviceRegKey);
  if ( v11 >= 0 )
  {
    ResultLength = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    v12 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v12 = 64LL;
    Pool2 = (_DWORD *)ExAllocatePool2(v12, a4 + 12, 1130525525LL);
    if ( Pool2 )
    {
      v14 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, a4 + 12, &ResultLength);
      v11 = 0;
      if ( v14 != -2147483643 )
        v11 = v14;
      if ( v11 >= 0 )
      {
        if ( a3 )
        {
          v16 = Pool2[2];
          if ( a4 < v16 )
            v16 = a4;
          memmove(a3, Pool2 + 3, v16);
        }
        if ( a5 )
          *a5 = Pool2[1];
        if ( a6 )
          *a6 = Pool2[2];
      }
      ExFreePoolWithTag(Pool2, 0x43627355u);
    }
    else
    {
      v11 = -1073741670;
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v11;
}
