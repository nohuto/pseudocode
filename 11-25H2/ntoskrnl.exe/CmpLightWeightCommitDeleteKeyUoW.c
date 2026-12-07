/*
 * XREFs of CmpLightWeightCommitDeleteKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpCleanupDiscardReplaceContext
 *     CmpCleanUpSubKeyInfo
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightSwapParentSubKeyList
 *     CmpMarkKeyUnbacked
 *     CmSiFreeMemory
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpLightWeightCommitDeleteKeyUoW(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int *v5; // r12
  ULONG_PTR v8; // rbx
  ULONG_PTR v9; // rdx
  __int64 v10; // rsi
  ULONG_PTR v11; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  ULONG_PTR v16; // rcx
  int v17; // r8d
  unsigned int v18[2]; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v21[32]; // [rsp+50h] [rbp-29h] BYREF
  int *v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  __int64 *v24; // [rsp+80h] [rbp+7h]
  __int64 v25; // [rsp+88h] [rbp+Fh]

  v3 = *(_QWORD *)(a1 + 48);
  v5 = *(unsigned int **)(a1 + 104);
  v18[0] = -1;
  v8 = *(_QWORD *)(v3 + 32);
  v9 = *(unsigned int *)(v3 + 40);
  v18[1] = 0;
  if ( (int)CmpFreeKeyByCell(v8, v9, 0) < 0
    && (unsigned int)dword_140E09FD8 > 5
    && tlgKeywordOn((__int64)&dword_140E09FD8, 0x200000000000LL) )
  {
    v19 = v17;
    v23 = 4LL;
    v22 = &v19;
    v20 = 0x1000000LL;
    v24 = &v20;
    v25 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, word_140057AB2, 0LL, 0LL, 4, v21);
  }
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( *v5 == 1 )
  {
    CmpLightWeightSwapParentSubKeyList(v8, *(unsigned int *)(v10 + 40), (__int64)v5);
  }
  CmpCleanUpSubKeyInfo(v10, 1);
  v11 = *(unsigned int *)(v10 + 40);
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v8, v11, v18);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v8, v11, (__int64)v18);
  }
  *(_WORD *)(v10 + 176) = *(_WORD *)(CellFlat + 52);
  *(_QWORD *)(CellFlat + 4) = *a2;
  v13 = *a2;
  ++*(_QWORD *)(v10 + 304);
  *(_QWORD *)(v10 + 168) = v13;
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v8, (__int64)v18);
  }
  else
  {
    HvpReleaseCellPaged(v8, v18);
  }
  CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(*(_QWORD *)(a1 + 48), v14, a3, 1);
  CmpFlushNotifiesOnKeyBodyList(*(_QWORD *)(a1 + 48), 8LL, a3, 1);
  CmpMarkKeyUnbacked(*(_QWORD *)(a1 + 48), a3);
  v15 = *(_QWORD *)(a1 + 112);
  v16 = *(_QWORD *)(a1 + 48);
  if ( v15 )
  {
    CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v16, v15, a3);
    CmpCleanupDiscardReplaceContext(*(ULONG_PTR **)(a1 + 112), a3);
    CmSiFreeMemory(*(PPRIVILEGE_SET *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  else
  {
    CmpDiscardKcb(v16);
  }
  CmpLightWeightCleanupModifyKeyDataUoW(v8, v5);
  *(_QWORD *)(a1 + 104) = 0LL;
}
