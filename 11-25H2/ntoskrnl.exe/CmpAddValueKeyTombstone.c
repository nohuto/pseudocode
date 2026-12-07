/*
 * XREFs of CmpAddValueKeyTombstone
 * Callers:
 *     CmpSetValueKeyTombstone
 * Callees:
 *     CmpCopyName
 *     CmpNameSize
 *     HvAllocateCell
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmpAddValueKeyTombstone(ULONG_PTR BugCheckParameter2, const void **a2, __int64 a3, _DWORD *a4)
{
  unsigned __int16 *v7; // rdx
  unsigned int v8; // r14d
  int v9; // r10d
  int v10; // eax
  _WORD *v11; // rbx
  unsigned int v12; // esi
  unsigned __int16 v13; // ax
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  void *v17; // [rsp+40h] [rbp-28h] BYREF

  v16 = 0LL;
  v15 = -1;
  v17 = 0LL;
  HvpGetCellContextInitialize((__int64)&v16);
  v8 = (unsigned __int16)CmpNameSize(v7) + 20;
  v10 = HvAllocateCell(BugCheckParameter2, v8, v9, &v15, &v17, (__int64)&v16);
  v11 = v17;
  v12 = v10;
  if ( v10 >= 0 )
  {
    memset_0(v17, 0, v8);
    *v11 = 27510;
    v11[8] = 2;
    *((_DWORD *)v11 + 1) = 0;
    *((_DWORD *)v11 + 2) = -1;
    *((_DWORD *)v11 + 3) = 0;
    v13 = CmpCopyName((_BYTE *)v11 + 20, a2);
    v11[1] = v13;
    if ( v13 < *(_WORD *)a2 )
    {
      v11[8] |= 1u;
    }
    v12 = 0;
    *a4 = v15;
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v16);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v16);
    }
  }
  return v12;
}
