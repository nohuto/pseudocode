/*
 * XREFs of CmpFreeSiloContextCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpStopSiloKeyLockTracker
 *     ObfDereferenceObject
 */

void __fastcall CmpFreeSiloContextCallback(_QWORD *SiloContext)
{
  void *v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v3 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v3);
  CmpStopSiloKeyLockTracker((ULONG_PTR)SiloContext);
  v2 = (void *)SiloContext[4];
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v3);
}
