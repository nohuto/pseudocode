/*
 * XREFs of ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 * Callees:
 *     <none>
 */

bool __fastcall IsGhostWindowClass(const struct tagWND *a1)
{
  __int16 *v1; // rcx
  __int16 v2; // bx

  v1 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  v2 = *v1;
  return v2 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v1) + 21056) + 900LL);
}
