/*
 * XREFs of CmpLockKcbExclusive
 * Callers:
 *     CmDeleteKey
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDoParseKey
 *     CmpDrainDelayDerefContext
 *     CmpEnlistKeyBody
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpGlobalUnlockKeyForWrite
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpRemoveHiveFromNamespace
 *     CmpReplicateKeyToVirtual
 *     CmpResolveHiveLoadConflict
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpStartSiloRegistryNamespace
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmSetValueKey
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

struct _KTHREAD *__fastcall CmpLockKcbExclusive(__int64 a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  struct _KTHREAD *result; // rax

  v2 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  v3 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 48), (char *)v2, a1 + 48);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  result = KeGetCurrentThread();
  *(_QWORD *)(a1 + 56) = result;
  return result;
}
