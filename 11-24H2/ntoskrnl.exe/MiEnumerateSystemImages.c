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
  PVOID *v6; // rbx
  struct _KTHREAD *v7; // rbp
  PVOID *i; // rbx

  v3 = 0;
  if ( (struct _KTHREAD *)qword_140E2D990 == KeGetCurrentThread() )
  {
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      v3 = guard_dispatch_icall_no_overrides(i);
      if ( v3 < 0 )
      {
        break;
      }
    }
  }
  else
  {
    Lock = MiAcquireLoadLock(0);
    v6 = (PVOID *)PsLoadedModuleList;
    v7 = Lock;
    while ( v6 != &PsLoadedModuleList )
    {
      MiLockLoaderEntry((__int64)v6, a3);
      v3 = guard_dispatch_icall_no_overrides(v6);
      MiUnlockLoaderEntry((__int64)v6, a3);
      if ( v3 < 0 )
      {
        break;
      }
      v6 = (PVOID *)*v6;
    }
    MmReleaseLoadLockShared(v7);
  }
  return (unsigned int)v3;
}
