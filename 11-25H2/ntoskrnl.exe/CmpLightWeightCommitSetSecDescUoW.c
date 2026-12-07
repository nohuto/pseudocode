/*
 * XREFs of CmpLightWeightCommitSetSecDescUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpDereferenceSecurityNode
 *     CmpFindSecurityCellCacheIndex
 *     CmpLightWeightCleanupSetSecDescUoW
 *     CmUnlockHiveSecurity
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeBugCheckEx
 */

void __fastcall CmpLightWeightCommitSetSecDescUoW(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r15
  ULONG_PTR v5; // rbx
  ULONG_PTR v7; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned int v9; // edx
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  ULONG_PTR BugCheckParameter4; // r14
  ULONG_PTR v14; // rdi
  __int64 v15; // rsi
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+6Ch] [rbp+14h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD **)(a1 + 104);
  v17 = -1;
  v18 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v7 = *(unsigned int *)(v2 + 40);
  if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v5, v7, &v17);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v5, v7, (__int64)&v17);
  }
  v9 = *(_DWORD *)(CellFlat + 44);
  v10 = CellFlat;
  *(_DWORD *)(CellFlat + 44) = *(_DWORD *)v3;
  CmpDereferenceSecurityNode(v5, v9);
  *(_DWORD *)v3 = -1;
  *(_QWORD *)(v10 + 4) = *a2;
  v11 = *a2;
  v12 = *(_QWORD *)(a1 + 48);
  v16 = 0;
  *(_QWORD *)(v12 + 168) = v11;
  ++*(_QWORD *)(*(_QWORD *)(a1 + 48) + 304LL);
  BugCheckParameter4 = *(unsigned int *)(v10 + 44);
  v14 = *(_QWORD *)(a1 + 48);
  if ( (_DWORD)BugCheckParameter4 == -1 )
  {
    *(_QWORD *)(v14 + 88) = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)(v14 + 32);
    CmLockHiveSecurityShared(v15);
    if ( !CmpFindSecurityCellCacheIndex(v15, BugCheckParameter4, &v16) )
    {
      *(_QWORD *)(v14 + 88) = 0LL;
      KeBugCheckEx(0x51u, 4uLL, 1uLL, v14, BugCheckParameter4);
    }
    *(_QWORD *)(v14 + 88) = *(_QWORD *)(*(_QWORD *)(v15 + 1888) + 16LL * v16 + 8);
    CmUnlockHiveSecurity(v15);
  }
  if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v5, (__int64)&v17);
  }
  else
  {
    HvpReleaseCellPaged(v5, &v17);
  }
  CmpLightWeightCleanupSetSecDescUoW(v3);
  *(_QWORD *)(a1 + 104) = 0LL;
}
