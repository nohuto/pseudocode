/*
 * XREFs of CmpFindControlSet
 * Callers:
 *     CmpAcquireSystemDriverHiveContext
 *     CmpGetSystemControlValues
 * Callees:
 *     __security_check_cookie
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindValueByName
 *     CmpValueToData
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlAnsiStringToUnicodeString
 *     RtlInitUnicodeString
 *     sprintf_s
 */

__int64 __fastcall CmpFindControlSet(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        unsigned __int16 *a3,
        _BYTE *a4)
{
  unsigned int v7; // r15d
  unsigned __int64 CellFlat; // rax
  __int64 v9; // rdi
  unsigned int v10; // edi
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int ValueByName; // esi
  ULONG_PTR CellPaged; // rax
  _BYTE *v15; // rsi
  __int64 v16; // rax
  unsigned int v17; // esi
  ULONG_PTR v18; // rax
  unsigned int *v19; // rdx
  _DWORD *v20; // rsi
  __int64 v21; // rax
  NTSTATUS v22; // eax
  char v23; // cl
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // al
  unsigned __int64 v28; // rax
  __int64 v29; // rdi
  unsigned int v30; // edi
  ULONG_PTR v31; // rax
  _DWORD *v32; // rcx
  unsigned int v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v36[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BugCheckParameter4a; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int BugCheckParameter4_4; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  STRING SourceString; // [rsp+70h] [rbp-90h] BYREF
  char DstBuf[128]; // [rsp+80h] [rbp-80h] BYREF
  char v44; // [rsp+100h] [rbp+0h] BYREF

  v36[1] = 0;
  v36[0] = -1;
  v35 = 0xFFFFFFFFLL;
  v40 = 0xFFFFFFFFLL;
  v34[0] = -1;
  v7 = BugCheckParameter4;
  v39 = 0xFFFFFFFFLL;
  DestinationString = 0LL;
  SourceString = 0LL;
  BugCheckParameter4_4 = 0;
  v34[1] = 0;
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, BugCheckParameter4, v34);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)v34);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    return 0xFFFFFFFFLL;
  }
  RtlInitUnicodeString(&DestinationString, L"select");
  BugCheckParameter4a = 0;
  CmpFindSubKeyByNameWithStatus(BugCheckParameter3, v9, &DestinationString.Length, &BugCheckParameter4a);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v34);
  }
  v10 = BugCheckParameter4a;
  if ( BugCheckParameter4a == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  v11 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, BugCheckParameter4a, v34)
      : HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4a, (__int64)v34);
  v12 = v11;
  if ( !v11 )
  {
    return 0xFFFFFFFFLL;
  }
  RtlInitUnicodeString(&DestinationString, L"AutoSelect");
  ValueByName = CmpFindValueByName(BugCheckParameter3, v12, &DestinationString.Length);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v34);
  }
  if ( ValueByName == -1 )
  {
    *a4 = 1;
  }
  else
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, ValueByName, v36);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, ValueByName, (__int64)v36);
    }
    if ( !CellPaged )
    {
      return 0xFFFFFFFFLL;
    }
    v15 = CmpValueToData(BugCheckParameter3, ValueByName, CellPaged, &BugCheckParameter4_4, &v39);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v36);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v36);
    }
    if ( !v15 )
    {
      return 0xFFFFFFFFLL;
    }
    *a4 = *v15;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v39);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v39);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v16 = HvpGetCellFlat(BugCheckParameter3, v10, v34);
  }
  else
  {
    v16 = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)v34);
  }
  if ( !v16 )
  {
    return 0xFFFFFFFFLL;
  }
  v17 = CmpFindValueByName(BugCheckParameter3, v16, a3);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v34);
  }
  if ( v17 == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  v18 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, v17, v36)
      : HvpGetCellPaged(BugCheckParameter3, v17, (__int64)v36);
  if ( !v18 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(v18 + 12) != 4 )
  {
    v19 = v36;
LABEL_76:
    v24 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    goto LABEL_77;
  }
  v20 = CmpValueToData(BugCheckParameter3, v17, v18, &BugCheckParameter4_4, &v35);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v36);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v36);
  }
  if ( !v20 )
  {
    return 0xFFFFFFFFLL;
  }
  sprintf_s(DstBuf, 0x80uLL, "ControlSet%03d", *v20);
  v21 = -1LL;
  do
  {
    ++v21;
  }
  while ( DstBuf[v21] );
  SourceString.MaximumLength = v21;
  SourceString.Length = v21;
  *(_DWORD *)&DestinationString.Length = 0x1000000;
  SourceString.Buffer = DstBuf;
  DestinationString.Buffer = (wchar_t *)&v44;
  v22 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
  v23 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
  if ( v22 < 0 )
  {
    v19 = (unsigned int *)&v35;
    v24 = v23 == 0;
LABEL_77:
    v26 = BugCheckParameter3;
LABEL_78:
    if ( v24 )
    {
      HvpReleaseCellPaged(v26, v19);
    }
    else
    {
      HvpReleaseCellFlat(v26, (__int64)v19);
    }
    return 0xFFFFFFFFLL;
  }
  if ( v23 )
  {
    v25 = HvpGetCellFlat(BugCheckParameter3, v7, v34);
  }
  else
  {
    v25 = HvpGetCellPaged(BugCheckParameter3, v7, (__int64)v34);
  }
  v26 = BugCheckParameter3;
  if ( !v25 )
  {
    v24 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v19 = (unsigned int *)&v35;
    goto LABEL_78;
  }
  BugCheckParameter4a = 0;
  CmpFindSubKeyByNameWithStatus(BugCheckParameter3, v25, &DestinationString.Length, &BugCheckParameter4a);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v34);
  }
  v26 = BugCheckParameter3;
  v27 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
  if ( BugCheckParameter4a == -1 )
  {
    v19 = (unsigned int *)&v35;
    v24 = v27 == 0;
    goto LABEL_78;
  }
  if ( v27 )
  {
    v28 = HvpGetCellFlat(BugCheckParameter3, v10, v34);
  }
  else
  {
    v28 = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)v34);
  }
  v29 = v28;
  if ( !v28 )
  {
LABEL_75:
    v19 = (unsigned int *)&v35;
    goto LABEL_76;
  }
  RtlInitUnicodeString(&DestinationString, L"Current");
  v30 = CmpFindValueByName(BugCheckParameter3, v29, &DestinationString.Length);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v34);
  }
  if ( v30 != -1 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v31 = HvpGetCellFlat(BugCheckParameter3, v30, v36);
    }
    else
    {
      v31 = HvpGetCellPaged(BugCheckParameter3, v30, (__int64)v36);
    }
    if ( !v31 )
    {
      goto LABEL_75;
    }
    if ( *(_DWORD *)(v31 + 12) == 4 )
    {
      v32 = CmpValueToData(BugCheckParameter3, v30, v31, &BugCheckParameter4_4, &v40);
      if ( !v32 )
      {
        goto LABEL_75;
      }
      *v32 = *v20;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v40);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v40);
      }
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v36);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v36);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v35);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v35);
  }
  return BugCheckParameter4a;
}
