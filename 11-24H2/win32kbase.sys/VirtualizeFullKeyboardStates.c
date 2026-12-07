/*
 * XREFs of VirtualizeFullKeyboardStates
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     isRootPartition
 */

char __fastcall VirtualizeFullKeyboardStates(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8

  result = isRootPartition(a1, a2, a3);
  if ( result )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    return CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 13944) + 1272LL), v7, v8);
  }
  return result;
}
