/*
 * XREFs of CmpLockKcbShared
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCloseKeyObject
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetSymbolicLinkTarget
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockTwoKcbsShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRefreshHive
 *     CmpSecurityMethod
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
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall CmpLockKcbShared(__int64 a1)
{
  volatile signed __int64 *v1; // rdi
  __int64 *v3; // rbx
  signed __int64 result; // rax

  v1 = (volatile signed __int64 *)(a1 + 48);
  v3 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  result = _InterlockedCompareExchange64(v1, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)v1, 0, v3, (__int64)v1);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  return result;
}
