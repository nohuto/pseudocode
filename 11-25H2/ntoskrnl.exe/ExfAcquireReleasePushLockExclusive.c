/*
 * XREFs of ExfAcquireReleasePushLockExclusive
 * Callers:
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcReferenceBlobByHandle
 *     EtwpLockUnlockBufferList
 *     EtwpUpdateLoggerSecurityDescriptor
 *     NtSetInformationJobObject
 *     ObpDeleteDirectoryObject
 *     PfpRpCHashDeleteEntries
 *     PsLookupProcessByProcessId
 *     PspLockUnlockProcessExclusive
 *     PspLockUnlockThreadSecurityExclusiveUnsafe
 *     PsShutdownSystem
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExfAcquireReleasePushLockExclusive(unsigned __int64 *BugCheckParameter2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL);
  ExfAcquirePushLockExclusiveEx(BugCheckParameter2, v2, (__int64)BugCheckParameter2);
  if ( v2 )
  {
    v2[10] = 1;
  }
  result = ExfReleasePushLockExclusive((volatile signed __int64 *)BugCheckParameter2);
  if ( v2 )
  {
    return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  }
  return result;
}
