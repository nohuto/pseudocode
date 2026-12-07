/*
 * XREFs of Win32AllocPoolWithPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePriority@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0IW4_EX_POOL_PRIORITY@@@Z
 */

PVOID __fastcall Win32AllocPoolWithPriority(__int64 a1, SIZE_T a2, unsigned int a3, enum _EX_POOL_PRIORITY a4)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return NSInstrumentation::CLeakTrackingAllocator::AllocatePriority(
           (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
           a1,
           a2,
           a3,
           a4);
}
