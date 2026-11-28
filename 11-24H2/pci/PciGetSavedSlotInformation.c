/*
 * XREFs of PciGetSavedSlotInformation @ 0x140072BF4
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciScanBusCompletion @ 0x14006D9A4 (PciScanBusCompletion.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x140071E14 (PciUpdateSavedDeviceConfiguration.c)
 *     PciProcessInitialConfig @ 0x14007226C (PciProcessInitialConfig.c)
 *     PciBuildRequirementsList @ 0x14007252C (PciBuildRequirementsList.c)
 *     PciDeviceOnDebugPath @ 0x1400737D8 (PciDeviceOnDebugPath.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1400168B0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memmove @ 0x140034540 (memmove.c)
 *     PciGetRegistryValue @ 0x1400735CC (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetSavedSlotInformation(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4, void *a5)
{
  _DEVICE_OBJECT *v5; // rcx
  NTSTATUS RegistryValue; // edi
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
      RegistryValue = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&Src, (__int64)&Size);
      if ( RegistryValue >= 0 )
      {
        memmove(a5, Src, (unsigned int)Size);
        ExFreePoolWithTag(Src, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)RegistryValue;
}
