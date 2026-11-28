/*
 * XREFs of PciQueryHardwareIDs @ 0x140075384
 * Callers:
 *     PciDevice_QueryId @ 0x1400750C0 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x140014DD0 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryHardwareIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v4; // rcx
  const wchar_t *v5; // rdi
  wchar_t *v7; // r10
  int v8; // r14d
  const wchar_t *v9; // r9
  int v10; // esi
  NTSTATUS result; // eax
  const wchar_t *v12; // r9
  wchar_t *v13; // rcx
  size_t v14; // rdx
  bool v15; // zf
  wchar_t *v16; // r10
  size_t v17; // r11
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rsi
  wchar_t *v20; // rcx
  size_t v21; // rdx
  const wchar_t *v22; // r9
  wchar_t *v23; // rcx
  size_t v24; // rdx
  const wchar_t *v25; // rax
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+38h] [rbp-28h]
  __int64 v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+38h] [rbp-28h]
  __int64 v30; // [rsp+40h] [rbp-20h]
  __int64 v31; // [rsp+40h] [rbp-20h]
  __int64 v32; // [rsp+40h] [rbp-20h]
  __int64 v33; // [rsp+40h] [rbp-20h]
  __int64 v34; // [rsp+48h] [rbp-18h]
  __int64 v35; // [rsp+48h] [rbp-18h]
  __int64 v36; // [rsp+48h] [rbp-18h]
  __int64 v37; // [rsp+50h] [rbp-10h]
  __int64 v38; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+90h] [rbp+30h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+98h] [rbp+38h] BYREF

  ppszDestEnd = a2;
  v4 = (unsigned int)*a3;
  v5 = L"PCI";
  pcbRemaining = v4;
  v7 = a2;
  v8 = v4;
  if ( *(_BYTE *)(a1 + 45) == 12
    && *(_BYTE *)(a1 + 46) == 3
    && *(_BYTE *)(a1 + 47) == 64
    && *(_DWORD *)&PciUsb4SoftwareControlGranted )
  {
    v25 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
      v25 = *(const wchar_t **)(a1 + 2296);
    RtlStringCbPrintfExW(a2, v4, &ppszDestEnd, &pcbRemaining, 0, L"%s\\USB4_MS_CM", v25);
    v7 = ppszDestEnd + 1;
    v4 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v9 = L"PCI";
  v10 = *(_DWORD *)(a1 + 48);
  if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
    v9 = *(const wchar_t **)(a1 + 2296);
  result = RtlStringCbPrintfExW(
             v7,
             v4,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v9,
             *(unsigned __int16 *)(a1 + 40),
             *(unsigned __int16 *)(a1 + 42),
             *(_DWORD *)(a1 + 48),
             *(unsigned __int8 *)(a1 + 44));
  if ( result < 0 )
    goto LABEL_12;
  v12 = L"PCI";
  v13 = ppszDestEnd + 1;
  v14 = pcbRemaining - 2;
  ++ppszDestEnd;
  v15 = (*(_BYTE *)(a1 + 1688) & 8) == 0;
  pcbRemaining -= 2LL;
  if ( v15 )
    v12 = *(const wchar_t **)(a1 + 2296);
  LODWORD(v34) = v10;
  LODWORD(v30) = *(unsigned __int16 *)(a1 + 42);
  LODWORD(v26) = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             v13,
             v14,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X",
             v12,
             v26,
             v30,
             v34);
  if ( result < 0 )
    goto LABEL_12;
  v16 = ppszDestEnd + 1;
  v17 = pcbRemaining - 2;
  ++ppszDestEnd;
  pcbRemaining -= 2LL;
  if ( !v10 )
  {
    v18 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
      v18 = *(const wchar_t **)(a1 + 2296);
    LODWORD(v35) = *(unsigned __int8 *)(a1 + 44);
    LODWORD(v31) = *(unsigned __int16 *)(a1 + 42);
    LODWORD(v27) = *(unsigned __int16 *)(a1 + 40);
    result = RtlStringCbPrintfExW(
               v16,
               v17,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v18,
               v27,
               v31,
               v35);
    if ( result < 0 )
      goto LABEL_12;
    v22 = L"PCI";
    v23 = ppszDestEnd + 1;
    v24 = pcbRemaining - 2;
    ++ppszDestEnd;
    v15 = (*(_BYTE *)(a1 + 1688) & 8) == 0;
    pcbRemaining -= 2LL;
    if ( v15 )
      v22 = *(const wchar_t **)(a1 + 2296);
    LODWORD(v32) = *(unsigned __int16 *)(a1 + 42);
    LODWORD(v28) = *(unsigned __int16 *)(a1 + 40);
    result = RtlStringCbPrintfExW(v23, v24, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v22, v28, v32);
    if ( result < 0 )
      goto LABEL_12;
    v16 = ppszDestEnd + 1;
    v17 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v19 = L"PCI";
  if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
    v19 = *(const wchar_t **)(a1 + 2296);
  LODWORD(v37) = *(unsigned __int8 *)(a1 + 46);
  LODWORD(v35) = *(unsigned __int8 *)(a1 + 45);
  LODWORD(v31) = *(unsigned __int16 *)(a1 + 42);
  LODWORD(v27) = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             v16,
             v17,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X%02X",
             v19,
             v27,
             v31,
             v35,
             v37,
             *(unsigned __int8 *)(a1 + 47));
  if ( result < 0 )
    goto LABEL_12;
  v20 = ppszDestEnd + 1;
  v21 = pcbRemaining - 2;
  ++ppszDestEnd;
  v15 = (*(_BYTE *)(a1 + 1688) & 8) == 0;
  pcbRemaining -= 2LL;
  if ( v15 )
    v5 = *(const wchar_t **)(a1 + 2296);
  LODWORD(v38) = *(unsigned __int8 *)(a1 + 46);
  LODWORD(v36) = *(unsigned __int8 *)(a1 + 45);
  LODWORD(v33) = *(unsigned __int16 *)(a1 + 42);
  LODWORD(v29) = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             v20,
             v21,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X",
             v5,
             v29,
             v33,
             v36,
             v38);
  if ( result < 0
    || (pcbRemaining -= 2LL,
        result = RtlStringCbPrintfExW(
                   ppszDestEnd + 1,
                   pcbRemaining,
                   &ppszDestEnd,
                   &pcbRemaining,
                   0,
                   (NTSTRSAFE_PCWSTR)&word_140039238),
        result < 0) )
  {
LABEL_12:
    *a3 = 0;
    return result;
  }
  *a3 = v8 - (pcbRemaining - 2);
  return 0;
}
