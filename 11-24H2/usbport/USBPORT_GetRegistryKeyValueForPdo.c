/*
 * XREFs of USBPORT_GetRegistryKeyValueForPdo @ 0x180033A68
 * Callers:
 *     USBPORT_GetHcFlavor @ 0x18002A32C (USBPORT_GetHcFlavor.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x18002A598 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x180033620 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 *     USBPORT_InitStateVars @ 0x180033FC4 (USBPORT_InitStateVars.c)
 * Callees:
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_GetRegistryKeyValueForPdo(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        char a3,
        const WCHAR *a4,
        ULONG Length,
        void *a6,
        size_t Size)
{
  ULONG v7; // eax
  size_t v9; // rsi
  ULONG v11; // edx
  NTSTATUS v12; // edi
  unsigned int *Pool2; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp+10h] BYREF

  DeviceRegKey = 0LL;
  v7 = Length + 24;
  DestinationString = 0LL;
  if ( Length >= 0xFFFFFFE8 )
    return 3221225621LL;
  v9 = (unsigned int)Size;
  if ( v7 + (unsigned int)Size < v7 )
    return 3221225621LL;
  Length = v7 + Size;
  v11 = 2;
  if ( !a3 )
    v11 = 1;
  v12 = IoOpenDeviceRegistryKey(a2, v11, 0x1F0000u, &DeviceRegKey);
  if ( v12 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    if ( Length )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1885500277LL);
      if ( Pool2 )
      {
        v12 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length);
        if ( v12 >= 0 )
          memmove(a6, (char *)Pool2 + Pool2[2], v9);
        ExFreePoolWithTag(Pool2, 0x70627375u);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v12;
}
