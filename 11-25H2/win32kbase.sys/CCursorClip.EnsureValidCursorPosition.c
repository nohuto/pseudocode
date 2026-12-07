/*
 * XREFs of ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 * Callers:
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     DisableDelegation
 * Callees:
 *     ApiSetEditionInternalSetCursorPos
 */

void __fastcall CCursorClip::EnsureValidCursorPosition(CCursorClip *this, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 UserSessionState; // rax
  __int64 v6; // r9

  v2 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 21056);
  v3 = *(_DWORD *)(v2 + 4964);
  UserSessionState = W32GetUserSessionState(v2, v4);
  ApiSetEditionInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21056) + 4960LL), v3, 2LL, v6);
}
