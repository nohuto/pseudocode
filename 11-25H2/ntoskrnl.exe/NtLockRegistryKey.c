/*
 * XREFs of NtLockRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmLockKeyForWrite
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     ObfDereferenceObject
 */

NTSTATUS NtLockRegistryKey(HANDLE KeyHandle)
{
  NTSTATUS v2; // ebx
  __int64 v3; // r8
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v5);
  Object = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v2 = STATUS_PRIVILEGE_NOT_HELD;
  }
  else if ( CmpAcquireShutdownRundown() )
  {
    v2 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v3, 0, &Object, 0LL);
    if ( v2 >= 0 )
    {
      v2 = CmLockKeyForWrite((__int64)Object);
      if ( v2 >= 0 )
      {
        v2 = 0;
      }
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v2 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v5);
  return v2;
}
