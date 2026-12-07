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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  NTSTATUS v5; // ebx
  __int64 v6; // r8
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v8);
  Object = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v5 = STATUS_PRIVILEGE_NOT_HELD;
  }
  else if ( (unsigned __int8)CmpAcquireShutdownRundown(v3, v2, v4) )
  {
    v5 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v6, 0, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v5 = CmLockKeyForWrite((__int64)Object);
      if ( v5 >= 0 )
      {
        v5 = 0;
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
    v5 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v8);
  return v5;
}
