/*
 * XREFs of CmpMarkIndexDirty
 * Callers:
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 * Callees:
 *     CmpAllocatePool
 *     CmpCopyCompressedName
 *     CmpMarkIndexDirtyInStorageType
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkIndexDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  unsigned int v3; // r15d
  struct _PRIVILEGE_SET *v4; // r14
  unsigned int v5; // r9d
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v7; // rdi
  unsigned __int16 v8; // si
  struct _PRIVILEGE_SET *Pool; // rax
  bool v10; // zf
  unsigned __int64 CellPaged; // rax
  __int64 v12; // r8
  __int64 v13; // r15
  int v14; // esi
  unsigned int i; // edi
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+34h] [rbp-Ch]
  struct _PRIVILEGE_SET *v19; // [rsp+38h] [rbp-8h]
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  v18 = 0;
  v3 = BugCheckParameter4;
  v4 = 0LL;
  HvpGetCellContextInitialize((__int64)&v20);
  HvpGetCellContextInitialize((__int64)&v21);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v5, &v21);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v5, (__int64)&v21);
  }
  v7 = CellFlat;
  if ( !CellFlat )
  {
    return (unsigned int)-1073741670;
  }
  v8 = *(_WORD *)(CellFlat + 72);
  if ( (*(_BYTE *)(CellFlat + 2) & 0x20) == 0 )
  {
    v19 = (struct _PRIVILEGE_SET *)(CellFlat + 76);
    goto LABEL_7;
  }
  v8 *= 2;
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, v8, 0x20394D43u);
  v4 = Pool;
  if ( Pool )
  {
    CmpCopyCompressedName((unsigned __int64)Pool, v8, v7 + 76, *(unsigned __int16 *)(v7 + 72));
    v19 = v4;
LABEL_7:
    v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v17[1] = v8;
    v17[0] = v8;
    if ( v10 )
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v3, (__int64)&v20);
    }
    else
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v3, &v20);
    }
    v13 = CellPaged;
    if ( CellPaged )
    {
      v14 = 0;
      for ( i = -1073741772; v14 < *(_DWORD *)(BugCheckParameter3 + 216); ++v14 )
      {
        i = CmpMarkIndexDirtyInStorageType(BugCheckParameter3, v13, v12, v17, v14);
        if ( i != -1073741772 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v20);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v20);
      }
    }
    else
    {
      i = -1073741670;
    }
    if ( v4 )
    {
      CmSiFreeMemory(v4);
    }
    goto LABEL_16;
  }
  i = -1073741670;
LABEL_16:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v21);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v21);
  }
  return i;
}
