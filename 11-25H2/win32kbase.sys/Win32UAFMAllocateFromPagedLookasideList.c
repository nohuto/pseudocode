/*
 * XREFs of Win32UAFMAllocateFromPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

unsigned __int64 *__fastcall Win32UAFMAllocateFromPagedLookasideList(char **a1, _DWORD *a2)
{
  char *v2; // rbx
  __int64 UserSessionState; // rax
  unsigned __int64 *v5; // rbx
  unsigned __int64 *result; // rax
  ULONG Cookie; // eax

  v2 = *a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
         (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
         v2);
  result = 0LL;
  if ( v5 )
  {
    Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
    *((_DWORD *)v5 + 3) = Cookie;
    *a2 = Cookie - 1;
    return v5 + 2;
  }
  return result;
}
