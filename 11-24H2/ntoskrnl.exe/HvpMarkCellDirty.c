/*
 * XREFs of HvpMarkCellDirty
 * Callers:
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmpAddSubKeyEx
 *     CmpAddToLeaf
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpClearKeyAccessBits
 *     CmpCopySaclToVirtualKey
 *     CmpCopySyncTree2
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpInsertSecurityCellList
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpMarkAllChildrenDirty
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 *     CmpMarkKeyValuesDirty
 *     CmpMarkValueDataDirty
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpProcessLightWeightUOW
 *     CmpRefreshHive
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpSelectLeaf
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSetValueKeyTombstone
 *     CmpSplitLeaf
 *     CmpTransMgrFreeVolatileData
 *     CmpUpdateHiveRootCellFlags
 *     CmpUpdateKeyNodeAccessBits
 *     CmpValidateHiveSecurityDescriptors
 *     CmpVEExecuteOpenLogic
 *     CmpWalkOneLevel
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     HvFreeCell
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

__int64 __fastcall HvpMarkCellDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3, int a4)
{
  int v4; // eax
  int *v5; // r14
  ULONG_PTR v6; // rbp
  __int64 *v10; // rax
  __int64 *v11; // rdi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v13; // rcx
  int *v14; // rax
  int v15; // edi
  int v16; // ebp
  int v17; // esi
  unsigned int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+64h] [rbp+Ch]

  v4 = *(_DWORD *)(BugCheckParameter3 + 160);
  v5 = 0LL;
  v6 = (unsigned int)BugCheckParameter4;
  v19 = -1;
  v20 = 0;
  if ( (v4 & 1) != 0 || (BugCheckParameter4 & 0x80000000) != 0LL )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    v10 = KeAbPreAcquire(BugCheckParameter3 + 80, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter3 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter3 + 80), (char *)v10, BugCheckParameter3 + 80);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, (unsigned int)v6, &v19);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v6, (__int64)&v19);
  }
  v13 = CellFlat;
  v14 = (int *)(CellFlat - 4);
  if ( v13 )
  {
    v5 = v14;
  }
  if ( v5 )
  {
    if ( !HvpGetCellMap(BugCheckParameter3, v6) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter3, v6, 0x2A7uLL);
    }
    v15 = *v5;
    v16 = v6 - 4;
    if ( *v5 < 0 )
    {
      v15 = -v15;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v19);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v19);
    }
    v17 = HvpMarkDirty(BugCheckParameter3, v16, v15, a4);
    if ( !a3 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter3 + 80));
      }
      KeAbPostRelease(BugCheckParameter3 + 80);
    }
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
    else
    {
      *(_BYTE *)(BugCheckParameter3 + 141) = 1;
      return 0LL;
    }
  }
  else
  {
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter3);
    }
    return 3221225626LL;
  }
}
