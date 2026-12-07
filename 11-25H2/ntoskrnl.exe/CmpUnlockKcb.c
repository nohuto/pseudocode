/*
 * XREFs of CmpUnlockKcb
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmpCloseKeyObject
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpCreateRegistryRoot
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDrainDelayDerefContext
 *     CmpDumpKeyToBuffer
 *     CmpEnlistKeyBody
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetSymbolicLinkTarget
 *     CmpGlobalUnlockKeyForWrite
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRefreshHive
 *     CmpRemoveHiveFromNamespace
 *     CmpReplicateKeyToVirtual
 *     CmpResolveHiveLoadConflict
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSecurityMethod
 *     CmpStartSiloRegistryNamespace
 *     CmpUnlockKcbStack
 *     CmpUnlockTwoKcbs
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpWalkOneLevel
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     CmSetValueKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpDecommisssionKcb
 *     CmpIsKcbLockedExclusive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockKcb(ULONG_PTR BugCheckParameter2)
{
  int v2; // esi
  __int64 v3; // rcx
  signed __int64 v4; // rax
  signed __int64 v5; // rdx

  v2 = *(_DWORD *)(BugCheckParameter2 + 8) & 0x80000;
  if ( CmpIsKcbLockedExclusive(BugCheckParameter2) )
  {
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 56));
  }
  _m_prefetchw((const void *)(v3 + 48));
  v4 = *(_QWORD *)(v3 + 48);
  v5 = v4 - 16;
  if ( (v4 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v5 = 0LL;
  }
  if ( (v4 & 2) != 0
    || v4 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 48), v5, v4) )
  {
    ExfReleasePushLock((_QWORD *)(BugCheckParameter2 + 48));
  }
  KeAbPostRelease(BugCheckParameter2 + 48);
  if ( v2 )
  {
    CmpDecommisssionKcb(BugCheckParameter2);
  }
}
