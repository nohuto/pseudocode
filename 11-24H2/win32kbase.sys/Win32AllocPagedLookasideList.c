/*
 * XREFs of Win32AllocPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

_BYTE *__fastcall Win32AllocPagedLookasideList(SIZE_T Size, __int64 a2, unsigned int a3, USHORT a4)
{
  ULONG v6; // esi
  __int64 UserSessionState; // rax

  v6 = a2;
  UserSessionState = W32GetUserSessionState(Size, a2);
  return NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
           (NSInstrumentation::CPointerHashTable **)(UserSessionState + 59520),
           Size,
           v6,
           a3,
           a4);
}
