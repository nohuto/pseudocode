/*
 * XREFs of InitSmartObjectRefLookaside
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

__int64 __fastcall InitSmartObjectRefLookaside(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  result = (__int64)NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                      (NSInstrumentation::CPointerHashTable **)(UserSessionState + 59520),
                      0x10uLL,
                      0x616C7355u,
                      0x6C6F7355u,
                      0xFFFEu);
  if ( result )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 43760) = result;
    return 1LL;
  }
  return result;
}
