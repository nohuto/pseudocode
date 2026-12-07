/*
 * XREFs of MiSplitDriverPage
 * Callers:
 *     MiProbeLeafPteAccess
 * Callees:
 *     MiGetBaseLoaderPortion
 *     MiLockLoaderEntry
 *     MiMakeDriverPagesPrivate
 *     MiUnlockLoaderEntry
 *     MmAcquireLoadLockShared
 *     MmReleaseLoadLockShared
 */

__int64 __fastcall MiSplitDriverPage(__int64 a1, volatile signed __int64 *a2)
{
  __int64 BaseLoaderPortion; // rax
  __int64 v5; // r8

  if ( (struct _KTHREAD *)qword_140E2D990 != KeGetCurrentThread() )
  {
    BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
    if ( *(_QWORD *)(BaseLoaderPortion + 240) != v5 )
    {
      MmAcquireLoadLockShared();
    }
  }
  return (unsigned int)MiMakeDriverPagesPrivate(a1, a2, (unsigned __int64)a2, 0);
}
