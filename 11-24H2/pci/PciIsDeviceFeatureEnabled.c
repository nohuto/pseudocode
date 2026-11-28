/*
 * XREFs of PciIsDeviceFeatureEnabled @ 0x140073504
 * Callers:
 *     PciDeviceQueryAtomics @ 0x14001AD20 (PciDeviceQueryAtomics.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1400506D0 (ExpressProcessExtendedPortCapabilities.c)
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciBuildRequirementsList @ 0x14007252C (PciBuildRequirementsList.c)
 *     ExpressProcessNewPort @ 0x14007B4D8 (ExpressProcessNewPort.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x140084B08 (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1400856E4 (ExpressPortFindOptInOptOutPolicy.c)
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1400735CC (PciGetRegistryValue.c)
 */

__int64 __fastcall PciIsDeviceFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  Handle = 0LL;
  v3 = 0;
  P = 0LL;
  LODWORD(v6) = 0;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &Handle) >= 0 )
  {
    if ( (int)PciGetRegistryValue(a2, (__int64)&P, (__int64)&v6) >= 0 )
    {
      if ( (_DWORD)v6 == 4 )
        v3 = 3 - (*(_DWORD *)P != 0);
      ExFreePoolWithTag(P, 0x42696350u);
    }
    else
    {
      v3 = 1;
    }
  }
  if ( Handle )
    ZwClose(Handle);
  return v3;
}
