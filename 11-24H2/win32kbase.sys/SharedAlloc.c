/*
 * XREFs of SharedAlloc
 * Callers:
 *     HMAllocObjectEx
 *     Win32UserInitialize
 * Callees:
 *     <none>
 */

PVOID __fastcall SharedAlloc(SIZE_T Size, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 UserSessionState; // rax

  v3 = Size;
  UserSessionState = W32GetUserSessionState(Size, a2, a3);
  return RtlAllocateHeap(*(PVOID *)(UserSessionState + 21048), 0, v3);
}
