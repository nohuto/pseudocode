/*
 * XREFs of PciQueryDeviceID @ 0x140075D48
 * Callers:
 *     PciFindRecoveryListEntry @ 0x140074F58 (PciFindRecoveryListEntry.c)
 *     PciQueryDeviceInstanceId @ 0x140075068 (PciQueryDeviceInstanceId.c)
 *     PciDevice_QueryId @ 0x1400750C0 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x140014DD0 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryDeviceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v5; // rdi
  const wchar_t *v6; // r8
  NTSTATUS result; // eax
  int v8; // eax
  int v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+50h] [rbp-18h]
  size_t pcbRemaining; // [rsp+70h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+78h] [rbp+10h] BYREF

  ppszDestEnd = a2;
  pcbRemaining = 0LL;
  v5 = (unsigned int)*a3;
  v6 = L"PCI";
  if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
    v6 = *(const wchar_t **)(a1 + 2296);
  v12 = *(unsigned __int8 *)(a1 + 44);
  v11 = *(_DWORD *)(a1 + 48);
  v10 = *(unsigned __int16 *)(a1 + 42);
  v9 = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             a2,
             v5,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v6,
             v9,
             v10,
             v11,
             v12);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 45) == 12 && *(_BYTE *)(a1 + 46) == 3 && *(_BYTE *)(a1 + 47) == 64 )
    {
      v8 = pcbRemaining;
      if ( pcbRemaining < 0x18 )
        return -1073741789;
      if ( !*(_DWORD *)&PciUsb4SoftwareControlGranted )
        goto LABEL_12;
      result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, 0LL, &pcbRemaining, 0, L"&USB4_MS_CM");
      if ( result < 0 )
        return result;
    }
    v8 = pcbRemaining;
LABEL_12:
    *a3 = v5 - v8 + 2;
    return 0;
  }
  return result;
}
