/*
 * XREFs of CmInitServerSiloState
 * Callers:
 *     CmpInitSiloSupport
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetOrCreateContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     CmpStartSiloRegistryNamespace
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 */

__int64 CmInitServerSiloState()
{
  _EJOB *v0; // r9
  ULONG_PTR v1; // rbx
  unsigned int v2; // r8d
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp+10h] BYREF

  BugCheckParameter2 = 0LL;
  v5 = 0LL;
  v4 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v4);
  if ( (int)CmpGetOrCreateContextForSiloNoRef(v0, (PVOID *)&BugCheckParameter2) >= 0 )
  {
    v1 = BugCheckParameter2;
    if ( (int)CmpStartSiloRegistryNamespace(BugCheckParameter2) >= 0 )
    {
      KsepCacheLock((unsigned __int64 *)v1);
      *(_DWORD *)(v1 + 8) |= 1u;
      CmpUnlockSiloKeyLockTracker((signed __int64 *)v1);
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v4);
  return v2;
}
