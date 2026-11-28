/*
 * XREFs of PciIsSriovDriverAvailable @ 0x140066300
 * Callers:
 *     PciBuildRequirementsList @ 0x14007252C (PciBuildRequirementsList.c)
 *     PciDeviceAssembleCustomProperties @ 0x14007BE7C (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1400735CC (PciGetRegistryValue.c)
 */

_BOOL8 __fastcall PciIsSriovDriverAvailable(__int64 a1)
{
  __int64 v1; // rax
  BOOL v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp+10h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  LODWORD(v4) = 0;
  v2 = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  if ( !v1 || !*(_WORD *)(v1 + 400) )
    return v2;
  if ( IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 128), 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
  {
    if ( (int)PciGetRegistryValue(L"SriovSupported", (__int64)&P, (__int64)&v4) < 0 || (unsigned int)v4 < 4 )
    {
LABEL_8:
      if ( P )
        ExFreePoolWithTag(P, 0x42696350u);
      goto LABEL_10;
    }
    if ( P )
    {
      v2 = *(_DWORD *)P != 0;
      goto LABEL_8;
    }
  }
LABEL_10:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return v2;
}
