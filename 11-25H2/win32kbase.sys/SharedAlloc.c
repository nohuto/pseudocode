/*
 * XREFs of SharedAlloc
 * Callers:
 *     HMAllocObjectEx
 *     Win32UserInitialize
 * Callees:
 *     <none>
 */

PVOID __fastcall SharedAlloc(SIZE_T Size, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = Size;
  UserSessionState = W32GetUserSessionState(Size, a2);
  return RtlAllocateHeap(*(PVOID *)(UserSessionState + 21048), 0, v2);
}
