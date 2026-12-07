/*
 * XREFs of CmpDoAccessCheckOnSubtree
 * Callers:
 *     CmDumpKeyToFile
 *     CmpDumpKeyToBuffer
 *     CmRestoreKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpAllocatePool
 *     CmpCheckKeyAccess
 *     CmpFindSubKeyByNumber
 *     CmpFreeTransientPoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpDoAccessCheckOnSubtree(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        char a3,
        ACCESS_MASK a4,
        int a5)
{
  __int64 v5; // r15
  char v6; // si
  unsigned int *Pool; // rax
  void *v10; // r12
  int *v11; // rdi
  ULONG_PTR v12; // rdx
  int SubKeyByNumber; // ebx
  ULONG_PTR v14; // rdx
  _BYTE *v15; // rsi
  _DWORD *CellFlat; // rax
  unsigned int v17; // r8d
  int v18; // eax
  int v20; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v21[2]; // [rsp+38h] [rbp-8h] BYREF

  v5 = 0LL;
  v21[0] = -1;
  v21[1] = 0;
  v20 = 0;
  v6 = a3;
  if ( (a5 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    return 0;
  }
  Pool = (unsigned int *)CmpAllocatePool(POOL_FLAG_PAGED, 0x2800uLL, 0x74634D43u);
  v10 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = a2;
  *((_BYTE *)Pool + 16) = !(a5 & 1);
  v11 = (int *)Pool;
  Pool[3] = 0;
  while ( 1 )
  {
    if ( v5 < 0 )
    {
      SubKeyByNumber = 0;
      goto LABEL_23;
    }
    if ( !*((_BYTE *)v11 + 16) )
    {
      v12 = (unsigned int)*v11;
      *((_BYTE *)v11 + 16) = 1;
      SubKeyByNumber = CmpCheckKeyAccess(BugCheckParameter3, v12, v6, a4, (a5 & 2) != 0);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_23;
      }
    }
    v14 = (unsigned int)*v11;
    v15 = (_BYTE *)(BugCheckParameter3 + 140);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, v14, v21);
    }
    else
    {
      CellFlat = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, v14, (__int64)v21);
    }
    if ( !CellFlat )
    {
      SubKeyByNumber = -1073741670;
      goto LABEL_23;
    }
    v17 = v11[3];
    if ( v17 >= CellFlat[5] + CellFlat[6] )
    {
      --v5;
      v11 -= 5;
      goto LABEL_13;
    }
    SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, CellFlat, v17, &v20);
    if ( SubKeyByNumber < 0 )
    {
      goto LABEL_29;
    }
    v18 = v20;
    if ( v20 == -1 )
    {
      break;
    }
    ++v11[3];
    ++v5;
    v11 += 5;
    if ( v5 == 512 )
    {
      break;
    }
    v11[3] = 0;
    *v11 = v18;
    *((_BYTE *)v11 + 16) = 0;
LABEL_13:
    if ( (*v15 & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v21);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v21);
    }
    v6 = a3;
  }
  SubKeyByNumber = -1073741670;
LABEL_29:
  if ( (*v15 & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v21);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v21);
  }
LABEL_23:
  CmpFreeTransientPoolWithTag(v10, 0x74634D43u);
  return (unsigned int)SubKeyByNumber;
}
