/*
 * XREFs of ?Destroy@ScanLookAsideList@@QEAAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall ScanLookAsideList::Destroy(char **this, __int64 a2)
{
  char *v2; // rdi
  __int64 UserSessionState; // rax

  v2 = *this;
  if ( *this )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
      v2);
    *this = 0LL;
  }
}
