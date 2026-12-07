/*
 * XREFs of PciGetSavedSlotInformation
 * Callers:
 *     PciBridgeInterface_Constructor
 *     PciBuildRequirementsList
 *     PciDeviceOnDebugPath
 *     PciProcessInitialConfig
 *     PciScanBusCompletion
 *     PciUpdateSavedDeviceConfiguration
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PciGetRegistryValue
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciGetSavedSlotInformation(__int64 a1, unsigned __int8 a2, const WCHAR *a3, __int64 a4, void *a5)
{
  _DEVICE_OBJECT *v5; // rcx
  int RegistryValue; // edi
  size_t Size; // [rsp+30h] [rbp-40h] BYREF
  void *Src; // [rsp+38h] [rbp-38h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-30h] BYREF
  wchar_t pszDest[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  DeviceRegKey = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(v5, 1u, 0x2001Fu, &DeviceRegKey);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", a2 & 0x1F, a2 >> 5);
    if ( RegistryValue >= 0 )
    {
      Src = 0LL;
      LODWORD(Size) = 0;
      RegistryValue = PciGetRegistryValue(pszDest, a3, DeviceRegKey, 3, &Src, (ULONG *)&Size);
      if ( RegistryValue >= 0 )
      {
        memmove(a5, Src, (unsigned int)Size);
        ExFreePoolWithTag(Src, 'BicP');
      }
    }
  }
  if ( DeviceRegKey )
  {
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)RegistryValue;
}
