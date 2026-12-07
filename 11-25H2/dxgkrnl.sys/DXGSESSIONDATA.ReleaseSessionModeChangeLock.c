/*
 * XREFs of ?ReleaseSessionModeChangeLock@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGSESSIONDATA::ReleaseSessionModeChangeLock(DXGSESSIONDATA *this)
{
  struct _KTHREAD *v1; // rdx
  char *v2; // rcx

  v1 = (struct _KTHREAD *)*((_QWORD *)this + 2336);
  v2 = (char *)this + 18680;
  if ( v1 == KeGetCurrentThread() )
  {
    *((_QWORD *)v2 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)v2 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
  }
  KeLeaveCriticalRegion();
}
