/*
 * XREFs of CmpDeleteHive
 * Callers:
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetNextHive
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByKcb
 *     CmpWalkOneLevel
 * Callees:
 *     CmpDeleteKcbCache
 *     CmpFree
 *     CmpLockHiveListExclusive
 *     CmpUnlockHiveList
 *     ExFreePoolWithTag
 *     HvFreeDirtyData
 */

void __fastcall CmpDeleteHive(_QWORD *P)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v1 = P + 201;
  if ( (_QWORD *)*v1 != v1 )
  {
    CmpLockHiveListExclusive();
    v3 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v4 = (_QWORD *)v1[1], (_QWORD *)*v4 != v1) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    CmpUnlockHiveList();
  }
  *(_DWORD *)P = -1160724768;
  HvFreeDirtyData((__int64)P);
  CmpDeleteKcbCache((__int64)P);
  v5 = (void *)P[231];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'bNMC');
  }
  v6 = (void *)P[229];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, '  MC');
  }
  v7 = (void *)P[233];
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  v8 = (void *)P[602];
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  CmpFree(P, 0x12D8u);
}
