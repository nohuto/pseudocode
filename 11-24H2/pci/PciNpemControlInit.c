/*
 * XREFs of PciNpemControlInit @ 0x1400631C4
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14005BFC8 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1400863BC (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNpemControlInit(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  if ( v1 )
    v4 = v1 + 352;
  else
    v4 = (*(_QWORD *)(a1 + 208) + 104LL) & -(__int64)(*(_QWORD *)(a1 + 208) != 0LL);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  *(_QWORD *)v4 = a1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 24));
  v5 = *(_QWORD *)(a1 + 216);
  if ( v5 )
  {
    v2 = *(unsigned __int16 *)(v5 + 332);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 208);
    if ( v6 )
      v2 = *(unsigned __int16 *)(v6 + 84);
  }
  return PciReadDeviceConfig(a1, (unsigned __int8 *)(v4 + 8), v2 + 4, 4u);
}
