/*
 * XREFs of ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 * Callers:
 *     NtSetCursorInputSpace
 * Callees:
 *     ?FindInputSpace@CMouseConfig@CInputConfig@@QEAAXXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 */

__int64 __fastcall CInputConfig::BindMouse(struct _LUID *this, struct _LUID a2)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  this[2] = a2;
  CInputConfig::CMouseConfig::FindInputSpace((CInputConfig::CMouseConfig *)&this[2], v5);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  LOBYTE(UserSessionState) = BYTE1(this[188].LowPart);
  v8 = W32GetUserSessionState(v7, v6);
  CCursorClip::OnDisplayStateChange(*(_QWORD *)(v8 + 37424), (_BYTE)UserSessionState != 0);
  return 0LL;
}
