/*
 * XREFs of HvpFindFreeCell
 * Callers:
 *     HvAllocateCell
 *     HvpDoAllocateCell
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeBugCheckEx
 *     RtlFindSetBits
 */

__int64 __fastcall HvpFindFreeCell(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned __int64 *a5,
        _DWORD *a6)
{
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  int v9; // edx
  int v10; // r9d
  __int64 v11; // rsi
  unsigned int v12; // r15d
  unsigned int v13; // ebp
  unsigned int v14; // eax
  int v15; // r13d
  ULONG i; // edx
  __int64 v17; // rbx
  ULONG SetBits; // r8d
  int v19; // eax
  __int64 CellMap; // rax
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned int v24; // ebx
  int v25; // eax
  _BYTE *v26; // rsi
  unsigned __int64 CellPaged; // rax
  unsigned int *j; // rdx
  __int64 v29; // rcx
  int *v30; // rdi
  bool v31; // zf
  int *v32; // rax
  int v33; // edi
  int v34; // eax
  unsigned __int64 BinAddress; // rbp
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v37; // rax
  __int64 v39; // rcx
  int v40; // r10d
  unsigned int v41; // eax
  unsigned int v42; // [rsp+30h] [rbp-68h]
  ULONG v43; // [rsp+34h] [rbp-64h]
  unsigned int v44[2]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v45; // [rsp+40h] [rbp-58h]
  __int64 v46; // [rsp+48h] [rbp-50h]
  __int16 v47; // [rsp+A0h] [rbp+8h] BYREF
  int v48; // [rsp+A8h] [rbp+10h]
  unsigned int v49; // [rsp+B0h] [rbp+18h]
  int v50; // [rsp+B8h] [rbp+20h]

  v50 = a4;
  v49 = a3;
  v7 = 0LL;
  v47 = 0;
  v8 = a2;
  HvpGetBinContextInitialize(&v47);
  v11 = 632LL * v10;
  v12 = -1;
  v46 = v11;
  v13 = (-1 << v9) & *(_DWORD *)(v11 + BugCheckParameter2 + 904);
  v42 = v13;
  if ( !v13 )
  {
    return v12;
  }
  _BitScanForward(&v14, v13);
  v48 = 0;
  v15 = -1;
  if ( v14 != v9 )
  {
    v8 = v14;
  }
  v48 = v8;
  for ( i = *(_DWORD *)(v11 + 24 * v8 + BugCheckParameter2 + 316); ; i = v43 )
  {
    v17 = v11 + 24LL * (unsigned int)v8;
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v17 + BugCheckParameter2 + 320), 1u, i);
    *(_DWORD *)(v17 + BugCheckParameter2 + 316) = SetBits;
    v43 = SetBits + 1;
    if ( v15 == SetBits )
    {
      v13 &= v13 - 1;
      v42 = v13;
      if ( !v13 )
      {
        return v12;
      }
      _BitScanForward((unsigned int *)&v22, v13);
      v48 = v22;
      v23 = v11 + 24 * v22;
      SetBits = RtlFindSetBits(
                  (PRTL_BITMAP)(v23 + BugCheckParameter2 + 320),
                  1u,
                  *(_DWORD *)(v23 + BugCheckParameter2 + 316));
      *(_DWORD *)(v23 + BugCheckParameter2 + 316) = SetBits;
      v15 = SetBits;
      v43 = SetBits + 1;
    }
    v19 = SetBits;
    if ( v15 != -1 )
    {
      v19 = v15;
    }
    v15 = v19;
    CellMap = HvpGetCellMap(BugCheckParameter2, (v50 << 31) + (SetBits << 12));
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v21, 0x48AuLL);
    }
    v39 = *(_QWORD *)(CellMap + 8);
    if ( (v39 & 2) == 0 && (v39 & 4) == 0 && (v39 & 1) != 0 )
    {
      break;
    }
LABEL_47:
    LODWORD(v8) = v48;
  }
  BinAddress = HvpMapEntryGetBinAddress(v39, CellMap, &v47);
  v45 = BinAddress;
  for ( j = (unsigned int *)(BinAddress + 32); ; j = (unsigned int *)((char *)j + v41) )
  {
    if ( (unsigned __int64)j >= BinAddress + *(unsigned int *)(BinAddress + 8) )
    {
      goto LABEL_46;
    }
    v41 = *j;
    if ( (*j & 0x80000000) == 0 )
    {
      break;
    }
    v41 = -v41;
LABEL_43:
    v29 = v41;
  }
  v24 = (_DWORD)j + *(_DWORD *)(BinAddress + 4) + v40 - BinAddress;
  if ( v49 > v41 )
  {
    goto LABEL_43;
  }
  v25 = *(_DWORD *)(BugCheckParameter2 + 160);
  v44[0] = -1;
  v44[1] = 0;
  if ( (v25 & 1) != 0 || (v24 & 0x80000000) != 0 )
  {
    v26 = (_BYTE *)(BugCheckParameter2 + 140);
LABEL_27:
    if ( (*v26 & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v24, a6);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v24, (__int64)a6);
    }
    v29 = CellFlat;
    v12 = v24;
    v37 = CellFlat - 4;
    if ( v29 )
    {
      v7 = v37;
    }
    *a5 = v7;
  }
  else
  {
    v26 = (_BYTE *)(BugCheckParameter2 + 140);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter2, v24, v44);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter2, v24, (__int64)v44);
    }
    v29 = CellPaged;
    v30 = 0LL;
    v31 = CellPaged == 0;
    v32 = (int *)(CellPaged - 4);
    if ( !v31 )
    {
      v30 = v32;
    }
    if ( v30 )
    {
      if ( !HvpGetCellMap(BugCheckParameter2, v24) )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v24, 0x2A7uLL);
      }
      v33 = *v30;
      if ( v33 < 0 )
      {
        v33 = -v33;
      }
      if ( (*v26 & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v44);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v44);
      }
      v34 = HvpMarkDirty(BugCheckParameter2, v24 - 4, v33, 0);
      if ( v34 >= 0 )
      {
        BinAddress = v45;
        *(_BYTE *)(BugCheckParameter2 + 141) = 1;
        goto LABEL_27;
      }
      if ( v34 == -1073741275 )
      {
        v11 = v46;
LABEL_46:
        HvpMapEntryReleaseBinAddress(v29, (__int64)j, &v47);
        v13 = v42;
        goto LABEL_47;
      }
      BinAddress = v45;
    }
  }
  if ( BinAddress )
  {
    HvpMapEntryReleaseBinAddress(v29, (__int64)j, &v47);
  }
  return v12;
}
