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
  int ContextForSiloNoRef; // eax
  __int64 v2; // rdx
  ULONG_PTR v3; // rbx
  unsigned int v4; // r8d
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp+10h] BYREF

  BugCheckParameter2 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  ContextForSiloNoRef = CmpGetOrCreateContextForSiloNoRef(v0, (PVOID *)&BugCheckParameter2);
  if ( ContextForSiloNoRef >= 0 )
  {
    v3 = BugCheckParameter2;
    if ( (int)CmpStartSiloRegistryNamespace(BugCheckParameter2, v2, (unsigned int)ContextForSiloNoRef) >= 0 )
    {
      KsepCacheLock((unsigned __int64 *)v3);
      *(_DWORD *)(v3 + 8) |= 1u;
      CmpUnlockSiloKeyLockTracker((signed __int64 *)v3);
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
  return v4;
}
