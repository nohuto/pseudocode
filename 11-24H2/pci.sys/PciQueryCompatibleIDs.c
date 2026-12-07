/*
 * XREFs of PciQueryCompatibleIDs
 * Callers:
 *     PciDevice_QueryId
 * Callees:
 *     RtlStringCbPrintfExW
 */

NTSTATUS __fastcall PciQueryCompatibleIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v3; // r10
  _BYTE *v4; // rdi
  int v5; // eax
  const wchar_t *v6; // rsi
  wchar_t *v7; // r11
  bool v9; // zf
  int v11; // r14d
  const wchar_t *v12; // rcx
  NTSTATUS result; // eax
  const wchar_t *v14; // r10
  wchar_t *v15; // rcx
  size_t v16; // rdx
  const wchar_t *v17; // r8
  wchar_t *v18; // rcx
  size_t v19; // rdx
  wchar_t *v20; // r11
  _DWORD *v21; // rdx
  size_t v22; // rdi
  const wchar_t *v23; // r8
  wchar_t *v24; // r10
  _DWORD *v25; // r11
  size_t v26; // rdx
  const wchar_t *v27; // r8
  wchar_t *v28; // rcx
  size_t v29; // rdx
  const wchar_t *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  const wchar_t *v33; // rdx
  const wchar_t *v34; // r9
  wchar_t *v35; // rcx
  size_t v36; // rdx
  const wchar_t *v37; // rcx
  __int64 v38; // [rsp+38h] [rbp-28h]
  __int64 v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+38h] [rbp-28h]
  __int64 v41; // [rsp+38h] [rbp-28h]
  __int64 v42; // [rsp+38h] [rbp-28h]
  __int64 v43; // [rsp+38h] [rbp-28h]
  int v44; // [rsp+38h] [rbp-28h]
  __int64 v45; // [rsp+38h] [rbp-28h]
  __int64 v46; // [rsp+40h] [rbp-20h]
  __int64 v47; // [rsp+40h] [rbp-20h]
  __int64 v48; // [rsp+40h] [rbp-20h]
  __int64 v49; // [rsp+40h] [rbp-20h]
  __int64 v50; // [rsp+40h] [rbp-20h]
  int v51; // [rsp+40h] [rbp-20h]
  __int64 v52; // [rsp+40h] [rbp-20h]
  __int64 v53; // [rsp+48h] [rbp-18h]
  __int64 v54; // [rsp+48h] [rbp-18h]
  __int64 v55; // [rsp+48h] [rbp-18h]
  __int64 v56; // [rsp+48h] [rbp-18h]
  int v57; // [rsp+48h] [rbp-18h]
  int v58; // [rsp+50h] [rbp-10h]
  __int64 v59; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+A0h] [rbp+40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A8h] [rbp+48h] BYREF

  v3 = (unsigned int)*a3;
  v4 = (_BYTE *)(a1 + 1688);
  v5 = *(unsigned __int16 *)(a1 + 48);
  v6 = L"PCI";
  v7 = a2;
  ppszDestEnd = a2;
  v9 = (v5 | (*(unsigned __int16 *)(a1 + 50) << 16)) == 0;
  pcbRemaining = v3;
  v11 = v3;
  if ( !v9 )
  {
    v33 = L"PCI";
    if ( (*v4 & 8) == 0 )
    {
      v33 = *(const wchar_t **)(a1 + 2296);
    }
    v57 = *(unsigned __int8 *)(a1 + 44);
    v51 = *(unsigned __int16 *)(a1 + 42);
    v44 = *(unsigned __int16 *)(a1 + 40);
    result = RtlStringCbPrintfExW(
               v7,
               v3,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v33,
               v44,
               v51,
               v57);
    if ( result < 0 )
    {
      goto LABEL_19;
    }
    v34 = L"PCI";
    v35 = ppszDestEnd + 1;
    v36 = pcbRemaining - 2;
    ++ppszDestEnd;
    v9 = (*v4 & 8) == 0;
    pcbRemaining -= 2LL;
    if ( v9 )
    {
      v34 = *(const wchar_t **)(a1 + 2296);
    }
    LODWORD(v52) = *(unsigned __int16 *)(a1 + 42);
    LODWORD(v45) = *(unsigned __int16 *)(a1 + 40);
    result = RtlStringCbPrintfExW(v35, v36, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v34, v45, v52);
    if ( result < 0 )
    {
      goto LABEL_19;
    }
    v7 = ppszDestEnd + 1;
    v3 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v12 = L"PCI";
  if ( (*v4 & 8) == 0 )
  {
    v12 = *(const wchar_t **)(a1 + 2296);
  }
  v58 = *(unsigned __int8 *)(a1 + 47);
  LODWORD(v53) = *(unsigned __int8 *)(a1 + 46);
  LODWORD(v46) = *(unsigned __int8 *)(a1 + 45);
  LODWORD(v38) = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             v7,
             v3,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&CC_%02X%02X%02X",
             v12,
             v38,
             v46,
             v53,
             v58);
  if ( result < 0 )
  {
    goto LABEL_19;
  }
  v14 = L"PCI";
  v15 = ppszDestEnd + 1;
  v16 = pcbRemaining - 2;
  ++ppszDestEnd;
  v9 = (*v4 & 8) == 0;
  pcbRemaining -= 2LL;
  if ( v9 )
  {
    v14 = *(const wchar_t **)(a1 + 2296);
  }
  LODWORD(v54) = *(unsigned __int8 *)(a1 + 46);
  LODWORD(v47) = *(unsigned __int8 *)(a1 + 45);
  LODWORD(v39) = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             v15,
             v16,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&CC_%02X%02X",
             v14,
             v39,
             v47,
             v54);
  if ( result < 0 )
  {
    goto LABEL_19;
  }
  v17 = L"PCI";
  v18 = ppszDestEnd + 1;
  v19 = pcbRemaining - 2;
  ++ppszDestEnd;
  v9 = (*v4 & 8) == 0;
  pcbRemaining -= 2LL;
  if ( v9 )
  {
    v17 = *(const wchar_t **)(a1 + 2296);
  }
  LODWORD(v40) = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(v18, v19, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X", v17, v40);
  if ( result < 0 )
  {
    goto LABEL_19;
  }
  v20 = ppszDestEnd + 1;
  v21 = *(_DWORD **)(a1 + 216);
  v22 = pcbRemaining - 2;
  ++ppszDestEnd;
  pcbRemaining -= 2LL;
  if ( v21 )
  {
    v37 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
    {
      v37 = *(const wchar_t **)(a1 + 2296);
    }
    LODWORD(v59) = *v21;
    LODWORD(v55) = *(unsigned __int8 *)(a1 + 47);
    LODWORD(v48) = *(unsigned __int8 *)(a1 + 46);
    LODWORD(v41) = *(unsigned __int8 *)(a1 + 45);
    result = RtlStringCbPrintfExW(
               v20,
               v22,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\CC_%02X%02X%02X&DT_%01X",
               v37,
               v41,
               v48,
               v55,
               v59);
    if ( result < 0 )
    {
      goto LABEL_19;
    }
    v20 = ppszDestEnd + 1;
    v22 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v23 = L"PCI";
  if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
  {
    v23 = *(const wchar_t **)(a1 + 2296);
  }
  LODWORD(v55) = *(unsigned __int8 *)(a1 + 47);
  LODWORD(v48) = *(unsigned __int8 *)(a1 + 46);
  LODWORD(v41) = *(unsigned __int8 *)(a1 + 45);
  result = RtlStringCbPrintfExW(v20, v22, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X%02X", v23, v41, v48, v55);
  if ( result < 0 )
  {
    goto LABEL_19;
  }
  v24 = ppszDestEnd + 1;
  v25 = *(_DWORD **)(a1 + 216);
  v26 = pcbRemaining - 2;
  ++ppszDestEnd;
  pcbRemaining -= 2LL;
  if ( v25 )
  {
    v30 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
    {
      v30 = *(const wchar_t **)(a1 + 2296);
    }
    LODWORD(v56) = *v25;
    LODWORD(v49) = *(unsigned __int8 *)(a1 + 46);
    LODWORD(v42) = *(unsigned __int8 *)(a1 + 45);
    result = RtlStringCbPrintfExW(
               v24,
               v26,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\CC_%02X%02X&DT_%01X",
               v30,
               v42,
               v49,
               v56);
    if ( result < 0 )
    {
      goto LABEL_19;
    }
    v24 = ppszDestEnd + 1;
    v26 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v27 = L"PCI";
  if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
  {
    v27 = *(const wchar_t **)(a1 + 2296);
  }
  LODWORD(v49) = *(unsigned __int8 *)(a1 + 46);
  LODWORD(v42) = *(unsigned __int8 *)(a1 + 45);
  result = RtlStringCbPrintfExW(v24, v26, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v27, v42, v49);
  if ( result < 0 )
  {
    goto LABEL_19;
  }
  v28 = ppszDestEnd + 1;
  v29 = pcbRemaining - 2;
  ++ppszDestEnd;
  v9 = *(_BYTE *)(a1 + 45) == 6;
  pcbRemaining -= 2LL;
  if ( v9
    && *(_BYTE *)(a1 + 46) == 4
    && ((v31 = *(_QWORD *)(a1 + 216)) != 0 && *(_WORD *)(v31 + 2448)
     || (v32 = *(_QWORD *)(a1 + 208)) != 0 && *(_WORD *)(v32 + 44)) )
  {
    if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 )
    {
      v6 = *(const wchar_t **)(a1 + 2296);
    }
    LODWORD(v50) = 10;
    LODWORD(v43) = 12;
    result = RtlStringCbPrintfExW(v28, v29, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v6, v43, v50);
    if ( result < 0 )
    {
      goto LABEL_19;
    }
    v28 = ppszDestEnd + 1;
    v29 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  if ( (*(_BYTE *)(a1 + 1688) & 8) == 0 && *(wchar_t **)(a1 + 2296) == L"PCIP" )
  {
    result = RtlStringCbPrintfExW(v28, v29, &ppszDestEnd, &pcbRemaining, 0, L"PCIP\\Generic");
    if ( result < 0 )
    {
      goto LABEL_19;
    }
    v28 = ppszDestEnd + 1;
    v29 = pcbRemaining - 2;
    pcbRemaining -= 2LL;
  }
  result = RtlStringCbPrintfExW(v28, v29, &ppszDestEnd, &pcbRemaining, 0, &word_140039258);
  if ( result < 0 )
  {
LABEL_19:
    *a3 = 0;
    return result;
  }
  *a3 = v11 - (pcbRemaining - 2);
  return 0;
}
