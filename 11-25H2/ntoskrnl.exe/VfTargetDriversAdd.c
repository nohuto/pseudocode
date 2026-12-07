/*
 * XREFs of VfTargetDriversAdd
 * Callers:
 *     VfDriverLoadImage
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     DifAddPerDriverDataForPlugins
 *     VfAssignRuleClassIdToClassDriver
 *     VfAvlCleanupLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlReserveNode
 *     VfThunkAddTargetNotify
 *     VfUpdateWhitelist
 *     ViTargetDriversAllocateVerifiedData
 *     ViTargetDriversFreeVerifiedData
 */

__int64 __fastcall VfTargetDriversAdd(__int64 a1, char a2, unsigned __int64 a3)
{
  _SLIST_HEADER *v3; // rdi
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  _SLIST_HEADER *VerifiedData; // rax
  int Alignment; // eax
  unsigned int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]

  v3 = 0LL;
  v6 = 1;
  if ( VfSafeMode || !ViTargetInitialized )
  {
    return 0;
  }
  if ( !a3 )
  {
    goto LABEL_4;
  }
  VerifiedData = ViTargetDriversAllocateVerifiedData(a3);
  v3 = VerifiedData;
  if ( !VerifiedData )
  {
    return 0;
  }
  Alignment = VerifiedData[2].Alignment;
  if ( (_DWORD)InitializationPhase )
  {
    v15 = Alignment & 0xFFFFFFFD;
  }
  else
  {
    v15 = Alignment | 2;
  }
  LODWORD(v3[2].Alignment) = v15;
  if ( (int)DifAddPerDriverDataForPlugins((__int64)&v3[6]) < 0 )
  {
    v6 = 0;
    goto LABEL_18;
  }
LABEL_4:
  v7 = VfAvlReserveNode(&ViTargetDriversAvl, *(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64));
  v8 = (__int64)v7;
  if ( !v7 )
  {
    _InterlockedExchange(&ViTargetAllocationFailures, 1);
    v6 = 0;
    if ( !v3 )
    {
      return v6;
    }
LABEL_18:
    ViTargetDriversFreeVerifiedData(v3);
    return v6;
  }
  VfAssignRuleClassIdToClassDriver(*(wchar_t **)(a1 + 96), (__int64)v7);
  VfUpdateWhitelist(*(wchar_t **)(a1 + 96), (wchar_t **)v8);
  *(_QWORD *)(v8 + 64) = v3;
  VfThunkAddTargetNotify(v8, v9, v10);
  v16 = 0LL;
  BYTE12(v16) = 4;
  v17 = 0LL;
  VfAvlInsertReservedTreeNode((__int64)&ViTargetDriversAvl, (__int64)&v16, (unsigned __int64 *)v8);
  if ( v3 )
  {
    ++dword_140F04CC0;
    LOBYTE(v3[3].Alignment) = a2;
  }
  VfAvlCleanupLockContext((__int64)&v16, v11);
  return v6;
}
