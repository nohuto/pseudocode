/*
 * XREFs of ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     InternalRemoveProp
 */

__int64 __fastcall RemoveGhostProp(struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 900LL), 1u);
}
