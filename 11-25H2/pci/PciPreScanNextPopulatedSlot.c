/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x140082470
 * Callers:
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDevicePresentRaw @ 0x140005C74 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x1400209BC (PciIsDeviceMultifunction.c)
 *     PciReadNextARIFunctionRaw @ 0x140025D7C (PciReadNextARIFunctionRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140025DF4 (PciTryEnableBridgeARIRaw.c)
 */

bool __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  char v2; // al
  unsigned int *v3; // rbx
  unsigned int *v6; // r14
  bool IsDevicePresentRaw; // si
  unsigned int *v8; // rdx
  unsigned int *v9; // rax
  unsigned int NextARIFunctionRaw; // eax
  int v11; // edx
  unsigned int *v12; // r8
  char IsDeviceMultifunction; // al
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // edx

  v2 = *(_BYTE *)(a2 + 48);
  v3 = (unsigned int *)(a2 + 56);
  v6 = (unsigned int *)(a2 + 56);
  IsDevicePresentRaw = v2 == 0;
  v8 = (unsigned int *)(a2 + 72);
  if ( !v2 )
    goto LABEL_7;
  while ( 1 )
  {
    IsDevicePresentRaw = PciIsDevicePresentRaw(a1, *(unsigned int *)(a2 + 72), *v3);
    v9 = (unsigned int *)(a2 + 72);
    if ( IsDevicePresentRaw && *(_BYTE *)(a2 + 48) )
    {
      *(_BYTE *)(a2 + 134) = PciTryEnableBridgeARIRaw(
                               a1,
                               *(_DWORD *)(a2 + 72),
                               *v3,
                               *(_DWORD *)(a2 + 68),
                               *(_DWORD *)(a2 + 52),
                               (_BYTE *)(a2 + 122));
      v9 = (unsigned int *)(a2 + 72);
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( IsDevicePresentRaw )
      break;
    v6 = v3;
    v8 = v9;
LABEL_7:
    if ( *(_BYTE *)(a2 + 134) )
    {
      NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *(_DWORD *)(a2 + 72), *v6);
      if ( !NextARIFunctionRaw )
        return 0;
      v11 = *v6 ^ ((unsigned __int8)*v6 ^ (unsigned __int8)(32 * NextARIFunctionRaw)) & 0xE0;
      *v6 = (unsigned __int8)(v11 ^ (v11 ^ (NextARIFunctionRaw >> 3)) & 0x1F);
    }
    else
    {
      v12 = v3;
      if ( (*v6 & 0xE0) != 0
        || IsDevicePresentRaw
        && (IsDeviceMultifunction = PciIsDeviceMultifunction(a1, *v8, *v6),
            v12 = (unsigned int *)(a2 + 56),
            IsDeviceMultifunction) )
      {
        v15 = *v3;
        v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(v15 + 32)) & 0xE0;
        *v3 = v16;
        v3 = v12;
        if ( (((unsigned __int8)v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(v15 + 32)) & 0xE0) & 0xE0) == 0 )
        {
          *v12 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(v16 + 1)) & 0x1F;
          if ( (((_BYTE)v16 + 1) & 0x1F) == 0 )
            return 0;
        }
      }
      else
      {
        v14 = *v3;
        *v3 ^= ((unsigned __int8)*v3 ^ (unsigned __int8)(*v3 + 1)) & 0x1F;
        if ( (((_BYTE)v14 + 1) & 0x1F) == 0 )
          return 0;
        v3 = v12;
      }
    }
  }
  return IsDevicePresentRaw;
}
