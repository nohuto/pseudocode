/*
 * XREFs of PciQueryInstanceID @ 0x1400751F0
 * Callers:
 *     PciFindRecoveryListEntry @ 0x140074F58 (PciFindRecoveryListEntry.c)
 *     PciQueryDeviceInstanceId @ 0x140075068 (PciQueryDeviceInstanceId.c)
 *     PciDevice_QueryId @ 0x1400750C0 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x140014DD0 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryInstanceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  _DWORD *v3; // rax
  wchar_t *v4; // r10
  size_t v6; // rdx
  int v8; // ebx
  char v9; // al
  __int64 v10; // rdi
  unsigned int v11; // ecx
  NTSTATUS result; // eax
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  size_t pcbRemaining; // [rsp+60h] [rbp+20h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+28h] BYREF

  v3 = *(_DWORD **)(a1 + 216);
  v4 = a2;
  ppszDestEnd = a2;
  v6 = (unsigned int)*a3;
  pcbRemaining = v6;
  v8 = v6;
  if ( !v3 || !*(_QWORD *)(a1 + 232) )
  {
    v9 = *(_BYTE *)(a1 + 36);
    v10 = *(_QWORD *)(a1 + 144);
    v11 = *(_DWORD *)(a1 + 36);
    while ( 1 )
    {
      LODWORD(v14) = (unsigned __int8)((8 * v9) | (v11 >> 5) & 7);
      result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v14);
      if ( result < 0 )
        goto LABEL_11;
      v13 = *(_QWORD *)(v10 + 144);
      if ( !v13 )
        goto LABEL_6;
      v11 = *(_DWORD *)(v13 + 8);
      v9 = v11;
      v10 = *(_QWORD *)(v10 + 104);
      v6 = pcbRemaining;
      v4 = ppszDestEnd;
    }
  }
  if ( *v3 == 5 )
  {
    result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"U");
    if ( result < 0 )
      goto LABEL_11;
    v6 = pcbRemaining;
    v4 = ppszDestEnd;
  }
  result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"%016llX", *(_QWORD *)(a1 + 232));
  if ( result >= 0 )
  {
    LODWORD(v15) = (unsigned __int8)((8 * *(_BYTE *)(a1 + 36)) | (*(_DWORD *)(a1 + 36) >> 5) & 7);
    result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v15);
    if ( result >= 0 )
    {
LABEL_6:
      *a3 = v8 - pcbRemaining + 2;
      return 0;
    }
  }
LABEL_11:
  *a3 = 0;
  return result;
}
