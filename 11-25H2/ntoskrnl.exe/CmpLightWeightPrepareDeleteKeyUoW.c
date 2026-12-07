/*
 * XREFs of CmpLightWeightPrepareDeleteKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpAllocatePool
 *     CmpCleanupDiscardReplaceContext
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightCreateModificationData
 *     CmpMarkKeyDirty
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpRemoveSubKeyFromList
 *     CmSiFreeMemory
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareDeleteKeyUoW(ULONG_PTR *a1, __int64 a2)
{
  ULONG_PTR v2; // rax
  ULONG_PTR *v5; // rsi
  ULONG_PTR v6; // rbp
  unsigned int *v7; // rdi
  ULONG_PTR v8; // r12
  unsigned __int64 CellFlat; // rax
  int v10; // ebx
  __int64 v11; // rax
  int v13; // eax
  ULONG_PTR *Pool; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rax
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+64h] [rbp+Ch]
  unsigned int *v19; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1[6];
  v17 = -1;
  v18 = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(v2 + 32);
  v7 = *(unsigned int **)(a1[10] + 104);
  v19 = v7;
  if ( v7 )
  {
    ++*v7;
  }
  else
  {
    v13 = CmpLightWeightCreateModificationData((__int64)a1, &v19);
    v7 = v19;
    v10 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_15;
    }
  }
  v8 = *(unsigned int *)(a1[6] + 40);
  if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v6, v8, &v17);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v6, v8, (__int64)&v17);
  }
  if ( !CellFlat )
  {
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v6, (__int64)&v17);
  }
  else
  {
    HvpReleaseCellPaged(v6, &v17);
  }
  v10 = CmpMarkKeyDirty(v6, (unsigned int)v8, 0);
  if ( v10 < 0 )
  {
    goto LABEL_15;
  }
  v10 = HvpMarkCellDirty(v6, *(unsigned int *)(*(_QWORD *)(a1[6] + 72) + 40LL), 0, 0);
  if ( v10 < 0 )
  {
    goto LABEL_15;
  }
  v11 = *(_QWORD *)(a1[6] + 192);
  if ( !v11 || *(_QWORD *)(v11 + 32) == v11 + 32 )
  {
    goto LABEL_11;
  }
  Pool = (ULONG_PTR *)CmpAllocatePool(POOL_FLAG_PAGED, 0x20uLL, 0x31374D43u);
  v5 = Pool;
  if ( !Pool )
  {
LABEL_19:
    v10 = -1073741670;
    goto LABEL_15;
  }
  *Pool = 0LL;
  v15 = (__int64)Pool;
  *((_DWORD *)Pool + 3) = 0;
  Pool[3] = 0LL;
  *((_DWORD *)Pool + 2) = -1073741823;
  v16 = Pool + 2;
  v16[1] = v16;
  *v16 = v16;
  v10 = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(a1[6], v15);
  if ( v10 < 0 )
  {
LABEL_25:
    CmpCleanupDiscardReplaceContext(v5, a2);
    CmSiFreeMemory((PPRIVILEGE_SET)v5);
    goto LABEL_15;
  }
LABEL_11:
  if ( CmpRemoveSubKeyFromList(v6, &v7[(v8 >> 31) + 3], v8) )
  {
    --v7[(v8 >> 31) + 1];
    v10 = 0;
    a1[13] = (ULONG_PTR)v7;
    a1[14] = (ULONG_PTR)v5;
    return (unsigned int)v10;
  }
  v10 = -1073741670;
  if ( v5 )
  {
    goto LABEL_25;
  }
LABEL_15:
  if ( v7 )
  {
    CmpLightWeightCleanupModifyKeyDataUoW(v6, v7);
  }
  return (unsigned int)v10;
}
