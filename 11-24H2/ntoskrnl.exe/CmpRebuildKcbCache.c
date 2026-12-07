/*
 * XREFs of CmpRebuildKcbCache
 * Callers:
 *     CmpCloneHwProfile
 *     CmpCommitDiscardReplacePost
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSyncKcbCacheForHive
 *     CmpTransMgrFreeVolatileData
 * Callees:
 *     CmpRebuildKcbCacheFromNode
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpRebuildKcbCache(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v9 = -1;
  v10 = 0;
  if ( (*(_DWORD *)(BugCheckParameter3 + 8) & 0x10) != 0 || (*(_DWORD *)(BugCheckParameter3 + 184) & 0x400000) != 0 )
  {
    return 1;
  }
  v4 = *(_QWORD *)(BugCheckParameter3 + 32);
  if ( v4 )
  {
    v5 = *(unsigned int *)(BugCheckParameter3 + 40);
    if ( (_DWORD)v5 != -1 )
    {
      v6 = (*(_BYTE *)(v4 + 140) & 1) != 0 ? HvpGetCellFlat(v4, v5, &v9) : HvpGetCellPaged(v4, v5, (__int64)&v9);
      if ( v6 )
      {
        ++*(_QWORD *)(BugCheckParameter3 + 304);
        CmpRebuildKcbCacheFromNode(BugCheckParameter3, v6, a2, 1);
        v7 = *(_QWORD *)(BugCheckParameter3 + 32);
        if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v7, (__int64)&v9);
        }
        else
        {
          HvpReleaseCellPaged(v7, &v9);
        }
        return 1;
      }
    }
  }
  return 0;
}
