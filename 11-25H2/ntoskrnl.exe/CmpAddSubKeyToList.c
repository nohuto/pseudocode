/*
 * XREFs of CmpAddSubKeyToList
 * Callers:
 *     CmpAddSubKeyEx
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmRenameKey
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpAddToLeaf
 *     CmpAllocate
 *     CmpCopyCompressedName
 *     CmpFree
 *     CmpSelectLeaf
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpAddSubKeyToList(ULONG_PTR BugCheckParameter2, unsigned int *a2, unsigned int a3)
{
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v7; // rsi
  __int16 v8; // cx
  PVOID (__fastcall *v9)(__int64, char, ULONG); // rax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  void *v13; // r14
  unsigned int v14; // edi
  _WORD *CellPaged; // rax
  _WORD *v16; // rsi
  int v17; // edi
  _DWORD *v18; // rcx
  unsigned int *p_BugCheckParameter3; // rdx
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  __m128i v23; // [rsp+40h] [rbp-10h] BYREF
  char v24; // [rsp+90h] [rbp+40h]
  ULONG_PTR BugCheckParameter3; // [rsp+A8h] [rbp+58h] BYREF

  v21 = 0LL;
  BugCheckParameter3 = 0LL;
  v23 = 0LL;
  HvpGetCellContextInitialize((__int64)&BugCheckParameter3);
  HvpGetCellContextInitialize((__int64)&v21);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, a3, &BugCheckParameter3);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, a3, (__int64)&BugCheckParameter3);
  }
  v7 = CellFlat;
  v8 = *(_WORD *)(CellFlat + 72);
  if ( (*(_BYTE *)(CellFlat + 2) & 0x20) != 0 )
  {
    v9 = *(PVOID (__fastcall **)(__int64, char, ULONG))(BugCheckParameter2 + 24);
    v10 = (unsigned __int16)(2 * v8);
    v23.m128i_i16[0] = 2 * v8;
    v23.m128i_i16[1] = 2 * v8;
    v11 = (unsigned __int16)(2 * v8);
    if ( v9 == CmpAllocate )
    {
      v12 = (unsigned __int64)CmpAllocate(v11, 0, 0x20384D43u);
    }
    else
    {
      v12 = guard_dispatch_icall_no_overrides(v11, 0LL, 540560707LL);
    }
    v23.m128i_i64[1] = v12;
    v13 = (void *)v12;
    if ( !v12 )
    {
      v17 = -1073741670;
      if ( !v7 )
      {
        return (unsigned int)v17;
      }
      p_BugCheckParameter3 = (unsigned int *)&BugCheckParameter3;
      goto LABEL_21;
    }
    v24 = 1;
    CmpCopyCompressedName(v12, v10, v7 + 76, *(unsigned __int16 *)(v7 + 72));
  }
  else
  {
    v13 = (void *)(CellFlat + 76);
    v24 = 0;
    v23.m128i_i64[1] = CellFlat + 76;
    LOWORD(v10) = v8;
    v23.m128i_i16[0] = v8;
    v23.m128i_i16[1] = v8;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&BugCheckParameter3);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&BugCheckParameter3);
  }
  v14 = *a2;
  LODWORD(BugCheckParameter3) = v14;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v14, &v21);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v14, (__int64)&v21);
  }
  v22 = 0LL;
  v16 = CellPaged;
  if ( *CellPaged == 26994 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v21);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v21);
    }
    v16 = 0LL;
    v17 = CmpSelectLeaf(
            BugCheckParameter2,
            a2,
            (unsigned __int16 *)&v23,
            a3 >> 31,
            (unsigned int **)&v22,
            (unsigned int *)&BugCheckParameter3);
    if ( v17 < 0 )
    {
      goto LABEL_16;
    }
    v17 = CmpAddToLeaf(
            BugCheckParameter2,
            (unsigned int)BugCheckParameter3,
            a3,
            &v23,
            (unsigned int *)&BugCheckParameter3);
    if ( v17 < 0 )
    {
      goto LABEL_16;
    }
    v18 = (_DWORD *)v22;
  }
  else
  {
    v17 = CmpAddToLeaf(BugCheckParameter2, v14, a3, &v23, (unsigned int *)&BugCheckParameter3);
    if ( v17 < 0 )
    {
      goto LABEL_16;
    }
    v18 = a2;
  }
  v17 = 0;
  *v18 = BugCheckParameter3;
LABEL_16:
  if ( v24 )
  {
    if ( *(void (__fastcall **)(PVOID, unsigned int))(BugCheckParameter2 + 32) == CmpFree )
    {
      CmpFree(v13, (unsigned __int16)v10);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v13, (unsigned __int16)v10);
    }
  }
  if ( v16 )
  {
    p_BugCheckParameter3 = (unsigned int *)&v21;
LABEL_21:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)p_BugCheckParameter3);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, p_BugCheckParameter3);
    }
  }
  return (unsigned int)v17;
}
