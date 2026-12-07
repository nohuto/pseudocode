/*
 * XREFs of MiEnumerateSystemImages
 * Callers:
 *     InitBootProcessor
 *     MiInitializeKernelCfg
 *     MiInitSystem
 *     MmEnumerateSystemImages
 *     MmEnumerateSystemImagesShared
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAcquireLoadLock
 *     MiLockLoaderEntry
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

__int64 __fastcall MiEnumerateSystemImages(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  struct _KTHREAD *Lock; // rax
  PVOID *v7; // rbx
  struct _KTHREAD *v8; // rbp
  PVOID *i; // rbx

  v3 = 0;
  if ( (struct _KTHREAD *)qword_140E2DA90 == KeGetCurrentThread() )
  {
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      v3 = guard_dispatch_icall_no_overrides((__int64)i, a2);
      if ( v3 < 0 )
      {
        break;
      }
    }
  }
  else
  {
    Lock = MiAcquireLoadLock(0);
    v7 = (PVOID *)PsLoadedModuleList;
    v8 = Lock;
    while ( v7 != &PsLoadedModuleList )
    {
      MiLockLoaderEntry((__int64)v7, a3);
      v3 = guard_dispatch_icall_no_overrides((__int64)v7, a2);
      MiUnlockLoaderEntry((__int64)v7, a3);
      if ( v3 < 0 )
      {
        break;
      }
      v7 = (PVOID *)*v7;
    }
    MmReleaseLoadLockShared(v8);
  }
  return (unsigned int)v3;
}
