/*
 * XREFs of CmpSetValueDataNew
 * Callers:
 *     CmpAddValueKeyNew
 *     CmpCopyValue
 *     CmpSetValueKeyExisting
 * Callees:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     memset_0
 */

__int64 __fastcall CmpSetValueDataNew(ULONG_PTR BugCheckParameter2, char *Src, size_t Size, int a4, unsigned int *a5)
{
  size_t v5; // r14
  __int64 result; // rax
  __int64 *v10; // rdx
  bool v11; // zf
  unsigned int *v12; // r12
  __int64 v13; // r15
  unsigned int *v14; // r8
  __int64 v15; // rsi
  _BYTE *v16; // rsi
  unsigned int v17; // eax
  _BYTE *v18; // r12
  size_t v19; // r8
  unsigned int *v20; // rcx
  ULONG_PTR v21; // rdx
  unsigned __int16 i; // ax
  ULONG_PTR v23; // rdx
  int v24; // [rsp+30h] [rbp-40h]
  unsigned int v25; // [rsp+34h] [rbp-3Ch]
  __int64 v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  void *v29; // [rsp+50h] [rbp-20h] BYREF
  void *v30; // [rsp+58h] [rbp-18h] BYREF
  unsigned int *v31; // [rsp+60h] [rbp-10h]
  __int64 v32; // [rsp+B0h] [rbp+40h] BYREF
  int v33; // [rsp+C8h] [rbp+58h]

  v33 = a4;
  v5 = (unsigned int)Size;
  v30 = 0LL;
  v26 = 0xFFFFFFFFLL;
  if ( *(_DWORD *)(BugCheckParameter2 + 220) < 4u || (unsigned int)(Size - 16345) > 0x7FFFC026 )
  {
    result = HvAllocateCell(BugCheckParameter2, Size, a4, a5, &v30, (__int64)&v26);
    if ( (int)result < 0 )
    {
      return result;
    }
    memmove(v30, Src, v5);
    v10 = &v26;
    v11 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
    goto LABEL_5;
  }
  v12 = a5;
  v28 = 0xFFFFFFFFLL;
  v27 = 0xFFFFFFFFLL;
  v32 = 0LL;
  v29 = 0LL;
  result = HvAllocateCell(BugCheckParameter2, 8, a4, a5, &v32, (__int64)&v28);
  if ( (int)result < 0 )
  {
    return result;
  }
  v13 = v32;
  v14 = (unsigned int *)(v32 + 4);
  *(_DWORD *)v32 = 25188;
  *v14 = -1;
  v31 = v14;
  v15 = (unsigned __int16)(((int)v5 + 16343) / 0x3FD8u);
  v25 = v15;
  v24 = HvAllocateCell(BugCheckParameter2, 4 * (int)v15, a4, v14, &v29, (__int64)&v27);
  if ( v24 >= 0 )
  {
    if ( (unsigned __int16)(((int)v5 + 16343) / 0x3FD8u) )
    {
      memset_0(v29, -1, 4 * v15);
    }
    v16 = (_BYTE *)(BugCheckParameter2 + 140);
    LODWORD(v32) = 0;
    v17 = 0;
    v18 = (_BYTE *)(BugCheckParameter2 + 140);
    while ( v17 < v25 )
    {
      v24 = HvAllocateCell(
              BugCheckParameter2,
              16344,
              v33,
              (unsigned int *)v29 + *(unsigned __int16 *)(v13 + 2),
              &v30,
              (__int64)&v26);
      if ( v24 < 0 )
      {
        v12 = a5;
        goto LABEL_27;
      }
      v19 = (unsigned int)v5;
      if ( (unsigned int)v5 > 0x3FD8 )
      {
        v19 = 16344LL;
      }
      memmove(v30, Src, v19);
      v18 = (_BYTE *)(BugCheckParameter2 + 140);
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v26);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v26);
      }
      ++*(_WORD *)(v13 + 2);
      v30 = 0LL;
      Src += 16344;
      LODWORD(v5) = v5 - 16344;
      v17 = v32 + 1;
      LODWORD(v32) = v32 + 1;
    }
    if ( (*v18 & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
    }
    v11 = (*v18 & 1) == 0;
    v10 = &v28;
LABEL_5:
    if ( v11 )
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)v10);
    }
    else
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v10);
    }
    return 0LL;
  }
  v16 = (_BYTE *)(BugCheckParameter2 + 140);
LABEL_27:
  v20 = (unsigned int *)v29;
  if ( v29 )
  {
    for ( i = *(_WORD *)(v13 + 2); i; *(_WORD *)(v13 + 2) = i )
    {
      v23 = v20[i];
      if ( (_DWORD)v23 != -1 )
      {
        HvFreeCell(BugCheckParameter2, v23);
        v20 = (unsigned int *)v29;
      }
      i = *(_WORD *)(v13 + 2) - 1;
    }
    v16 = (_BYTE *)(BugCheckParameter2 + 140);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
    }
  }
  v21 = *v31;
  if ( (_DWORD)v21 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v21);
  }
  if ( (*v16 & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v28);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v28);
  }
  HvFreeCell(BugCheckParameter2, *v12);
  result = (unsigned int)v24;
  *v12 = -1;
  return result;
}
