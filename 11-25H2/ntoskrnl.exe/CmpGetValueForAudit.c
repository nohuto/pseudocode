/*
 * XREFs of CmpGetValueForAudit
 * Callers:
 *     CmDeleteValueKey
 *     CmSetValueKey
 * Callees:
 *     CmpAllocatePool
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpGetValueForAudit(ULONG_PTR BugCheckParameter3, unsigned int a2, __int64 a3, ULONG a4)
{
  unsigned int v4; // ebx
  PVOID v9; // r14
  ULONG_PTR v10; // rdx
  __int64 CellFlat; // rax
  __int64 v12; // rsi
  unsigned int v13; // ebx
  PVOID Pool; // rax
  int v15; // eax
  size_t Size; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  void *Src; // [rsp+58h] [rbp-8h] BYREF
  __int64 v21; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  v19 = 0LL;
  v18 = 0LL;
  Src = 0LL;
  LOBYTE(v21) = 0;
  HvpGetCellContextInitialize((__int64)&v19);
  v9 = 0LL;
  HvpGetCellContextInitialize((__int64)&v18);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v10, &v18);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)&v18);
  }
  v12 = CellFlat;
  if ( !CellFlat )
  {
    return (unsigned int)-1073741670;
  }
  LODWORD(Size) = 0;
  if ( !*(_DWORD *)(CellFlat + 4) )
  {
    goto LABEL_12;
  }
  if ( CmpGetValueData(BugCheckParameter3, a2, CellFlat, (unsigned int *)&Size, (__int64)&Src, (__int64)&v21, &v19) )
  {
    v4 = Size;
    if ( (_DWORD)Size )
    {
      Pool = CmpAllocatePool(POOL_FLAG_PAGED, (unsigned int)Size, a4);
      v9 = Pool;
      if ( !Pool )
      {
        goto LABEL_8;
      }
      memmove(Pool, Src, v4);
    }
LABEL_12:
    v15 = *(_DWORD *)(v12 + 12);
    *(_DWORD *)(a3 + 4) = v4;
    v13 = 0;
    *(_DWORD *)a3 = v15;
    *(_QWORD *)(a3 + 8) = v9;
    goto LABEL_13;
  }
LABEL_8:
  v13 = -1073741670;
LABEL_13:
  if ( Src )
  {
    if ( (_BYTE)v21 )
    {
      ExFreePoolWithTag(Src, 0);
    }
    else if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v19);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v19);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v18);
  }
  return v13;
}
