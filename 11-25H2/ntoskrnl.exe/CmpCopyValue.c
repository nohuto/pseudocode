/*
 * XREFs of CmpCopyValue
 * Callers:
 *     CmpCopyKeyPartial
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpMergeKeyValues
 *     CmpSyncKeyValues
 * Callees:
 *     CmpCopyCell
 *     CmpFreeValueData
 *     CmpGetValueData
 *     CmpSetValueDataNew
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCopyValue(ULONG_PTR BugCheckParameter3, unsigned int a2, ULONG_PTR a3, int a4, unsigned int *a5)
{
  unsigned int v7; // r12d
  ULONG_PTR v10; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v12; // r13
  unsigned int v13; // eax
  unsigned int v14; // r14d
  int v15; // eax
  unsigned int v16; // esi
  int v17; // r15d
  bool v18; // sf
  unsigned __int64 v19; // rax
  int *CellPaged; // rax
  int v22; // r15d
  unsigned __int64 v23; // rax
  bool ValueData; // al
  unsigned int v25; // r15d
  ULONG_PTR BugCheckParameter3a; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+B8h] [rbp+48h]
  int v33; // [rsp+C8h] [rbp+58h]

  v33 = a4;
  v32 = a2;
  v29 = 0LL;
  v7 = -1;
  BugCheckParameter3a = -1LL;
  HvpGetCellContextInitialize((__int64)&v29);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v10, &v29);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)&v29);
  }
  v12 = CellFlat;
  v13 = *(_DWORD *)(CellFlat + 4);
  LODWORD(v28) = v13;
  v14 = v13 + 0x80000000;
  if ( v13 < 0x80000000 )
  {
    v14 = v13;
  }
  P[0] = (PVOID)(v12 + 8);
  LODWORD(v31) = *(_DWORD *)(v12 + 8);
  v27 = v14;
  v15 = CmpCopyCell(BugCheckParameter3, a2, a3, a4, (_DWORD *)&BugCheckParameter3a + 1);
  v16 = HIDWORD(BugCheckParameter3a);
  v17 = v15;
  if ( v15 >= 0 )
  {
    if ( !v14 )
    {
LABEL_21:
      v17 = 0;
      *a5 = v16;
      v16 = -1;
      v7 = -1;
      goto LABEL_22;
    }
    if ( v14 <= 4 )
    {
      CellPaged = (int *)P[0];
      if ( (unsigned int)v28 < 0x80000000 )
      {
        v25 = *(_DWORD *)P[0];
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v29);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v29);
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellPaged = (int *)HvpGetCellFlat(BugCheckParameter3, v25, &v29);
        }
        else
        {
          CellPaged = (int *)HvpGetCellPaged(BugCheckParameter3, v25, (__int64)&v29);
        }
      }
      v22 = *CellPaged;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v29);
      }
      if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
      {
        v23 = HvpGetCellFlat(a3, v16, &v29);
      }
      else
      {
        v23 = HvpGetCellPaged(a3, v16, (__int64)&v29);
      }
      *(_DWORD *)(v23 + 8) = v22;
      *(_DWORD *)(v23 + 4) = v14 + 0x80000000;
      if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(a3, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(a3, (unsigned int *)&v29);
      }
      v12 = 0LL;
      goto LABEL_21;
    }
    if ( *(_DWORD *)(BugCheckParameter3 + 220) >= 4u && v14 - 16345 <= 0x7FFFC026
      || *(_DWORD *)(a3 + 220) >= 4u && v14 - 16345 <= 0x7FFFC026 )
    {
      v28 = 0xFFFFFFFFLL;
      P[0] = 0LL;
      LOBYTE(v31) = 0;
      ValueData = CmpGetValueData(BugCheckParameter3, v32, v12, &v27, (__int64)P, (__int64)&v31, &v28);
      v14 = v27;
      if ( !ValueData )
      {
        v16 = HIDWORD(BugCheckParameter3a);
        v17 = -1073741670;
        goto LABEL_22;
      }
      v17 = CmpSetValueDataNew(a3, (char *)P[0], v27, v33, (unsigned int *)&BugCheckParameter3a);
      if ( (_BYTE)v31 )
      {
        ExFreePoolWithTag(P[0], 0);
      }
      else if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v28);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v28);
      }
      v18 = v17 < 0;
    }
    else
    {
      v17 = CmpCopyCell(BugCheckParameter3, (unsigned int)v31, a3, v33, &BugCheckParameter3a);
      v18 = v17 < 0;
    }
    if ( !v18 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v29);
      }
      if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
      {
        v19 = HvpGetCellFlat(a3, v16, &v29);
      }
      else
      {
        v19 = HvpGetCellPaged(a3, v16, (__int64)&v29);
      }
      *(_DWORD *)(v19 + 8) = BugCheckParameter3a;
      *(_DWORD *)(v19 + 4) = v14;
      if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(a3, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(a3, (unsigned int *)&v29);
      }
      v12 = 0LL;
      goto LABEL_21;
    }
    v7 = BugCheckParameter3a;
  }
LABEL_22:
  if ( v12 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v29);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v29);
    }
  }
  if ( v7 != -1 )
  {
    CmpFreeValueData(a3, v7, v14);
  }
  if ( v16 != -1 )
  {
    HvFreeCell(a3, v16);
  }
  return (unsigned int)v17;
}
