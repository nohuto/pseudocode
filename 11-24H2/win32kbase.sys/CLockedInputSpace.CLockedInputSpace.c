/*
 * XREFs of ??0CLockedInputSpace@@QEAA@XZ
 * Callers:
 *     ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 *     ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 *     ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 *     NtInputSpaceRegionFromPoint
 *     RIMSetPointerDeviceInputSpace
 * Callees:
 *     <none>
 */

CLockedInputSpace *__fastcall CLockedInputSpace::CLockedInputSpace(CLockedInputSpace *this, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  *(_QWORD *)this = 0LL;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  *((_QWORD *)this + 1) = UserSessionState + 19832;
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  return this;
}
