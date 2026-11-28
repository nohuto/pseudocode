/*
 * XREFs of PciCfgGetCapabilityRegistersToCapture @ 0x1400796D0
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14005BFC8 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     PciSaveCapabilityPointers @ 0x14007944C (PciSaveCapabilityPointers.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1400863BC (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     Feature_427712825__private_IsEnabledDeviceUsageNoInline @ 0x140025B1C (Feature_427712825__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciCfgGetCapabilityRegistersToCapture(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        PRTL_BITMAP BitMapHeader)
{
  unsigned int v5; // ebx
  _WORD *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  _RTL_BITMAP *v11; // rcx
  ULONG v12; // edx
  ULONG v13; // r8d
  unsigned __int16 v14; // di
  unsigned __int16 v15; // bp
  __int64 (__fastcall *v16)(__int64, _QWORD); // rax
  int v17; // eax

  v5 = a2;
  if ( PciCfgManagedBySecurePci )
    return 0LL;
  v7 = &PciStandardCapabilityRegisters;
  if ( !a4 )
    v7 = &PciExtendedCapabilityRegisters;
  v8 = a4 != 0 ? 2 : 4;
  if ( (a2 & 3) == 0 )
  {
    v9 = 0;
    while ( *v7 != a3 )
    {
      ++v9;
      v7 += 8;
      if ( v9 >= (a4 != 0 ? 10 : 19) )
        goto LABEL_8;
    }
    v14 = v7[1];
    if ( v14 )
    {
      v15 = v7[1];
    }
    else
    {
      v16 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v7 + 1);
      if ( !v16 || (v14 = v16(a1, a2), (v15 = v14) == 0) )
      {
LABEL_8:
        IsEnabledDeviceUsageNoInline = Feature_427712825__private_IsEnabledDeviceUsageNoInline();
        v11 = BitMapHeader;
        v12 = v5;
        if ( !IsEnabledDeviceUsageNoInline || v5 < BitMapHeader->SizeOfBitMap && v8 <= BitMapHeader->SizeOfBitMap - v5 )
        {
          v13 = v8;
LABEL_20:
          RtlClearBits(v11, v12, v13);
          return 0LL;
        }
        return 3221225858LL;
      }
    }
    v17 = Feature_427712825__private_IsEnabledDeviceUsageNoInline();
    v11 = BitMapHeader;
    v12 = v5;
    if ( !v17 )
    {
      v13 = v15;
      goto LABEL_20;
    }
    if ( v5 < BitMapHeader->SizeOfBitMap )
    {
      v13 = v14;
      if ( v14 <= BitMapHeader->SizeOfBitMap - v5 )
        goto LABEL_20;
    }
  }
  return 3221225858LL;
}
