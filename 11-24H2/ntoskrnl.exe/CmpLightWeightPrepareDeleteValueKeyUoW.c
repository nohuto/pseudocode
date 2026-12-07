/*
 * XREFs of CmpLightWeightPrepareDeleteValueKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpAllocatePool
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeValueNameString
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightUpdateSharedSetValueData
 *     CmpMarkValueDataDirty
 *     CmpRemoveValueFromList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareDeleteValueKeyUoW(__int64 a1)
{
  unsigned int *v1; // rbx
  __int64 v2; // rax
  ULONG_PTR v4; // rdi
  _DWORD *Pool; // rax
  _DWORD *v6; // rsi
  ULONG_PTR v7; // rdx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v9; // r15
  PVOID Pool2; // rax
  void *v11; // r13
  int NameInListWithStatus; // eax
  unsigned int v13; // r15d
  __int64 CellPaged; // rax
  __int64 v15; // r12
  int v16; // ebx
  unsigned int *v18; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v19[16]; // [rsp+38h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+50h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+58h] BYREF
  int v23; // [rsp+B4h] [rbp+5Ch]
  unsigned int v24; // [rsp+B8h] [rbp+60h] BYREF
  int v25; // [rsp+BCh] [rbp+64h]

  v1 = *(unsigned int **)(a1 + 104);
  v2 = *(_QWORD *)(a1 + 48);
  v24 = -1;
  v25 = 0;
  LODWORD(v21) = 0;
  v4 = *(_QWORD *)(v2 + 32);
  LODWORD(BugCheckParameter4) = 0;
  v22 = -1;
  v23 = 0;
  v18 = v1;
  *(_OWORD *)v19 = 0LL;
  if ( !v1 )
  {
    v16 = CmpLightWeightCreateSetValueData(a1, &v18);
    if ( v16 < 0 )
    {
      return (unsigned int)v16;
    }
    v1 = v18;
    CmpLightWeightUpdateSharedSetValueData((__int64)v18, *(_QWORD *)(a1 + 48));
    --*v1;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x77554D43u);
  v6 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = -1;
  Pool[1] = -1;
  v7 = *(unsigned int *)(a1 + 88);
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v4, v7, &v24);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v4, v7, (__int64)&v24);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    v16 = -1073741670;
LABEL_33:
    CmpFreeTransientPoolWithTag(v6, 0x77554D43u);
    return (unsigned int)v16;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x8000uLL, 'bSMC');
  v11 = Pool2;
  if ( Pool2
    && ((CmpInitializeValueNameString(v9, (__int64)v19, (unsigned __int64)Pool2),
         v18 = v1 + 1,
         NameInListWithStatus = CmpFindNameInListWithStatus(
                                  v4,
                                  v1 + 1,
                                  v19,
                                  0,
                                  (unsigned int *)&v21,
                                  &BugCheckParameter4),
         (int)(NameInListWithStatus + 0x80000000) < 0)
     || NameInListWithStatus == -1073741772) )
  {
    v13 = BugCheckParameter4;
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v4, (unsigned int)BugCheckParameter4, &v22);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v4, BugCheckParameter4, (__int64)&v22);
    }
    v15 = CellPaged;
    v16 = CmpMarkValueDataDirty(v4, CellPaged);
    if ( v16 >= 0 )
    {
      v16 = HvpMarkCellDirty(v4, v13, 0, 0);
      if ( v16 >= 0 )
      {
        v16 = CmpRemoveValueFromList(v4, v21, v18);
        if ( v16 >= 0 )
        {
          v6[1] = v13;
          v16 = 0;
          *(_QWORD *)(a1 + 112) = v6;
          v6 = 0LL;
        }
      }
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v4, (__int64)&v22);
      }
      else
      {
        HvpReleaseCellPaged(v4, &v22);
      }
    }
  }
  else
  {
    v16 = -1073741670;
  }
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v4, (__int64)&v24);
  }
  else
  {
    HvpReleaseCellPaged(v4, &v24);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v6 )
  {
    goto LABEL_33;
  }
  return (unsigned int)v16;
}
