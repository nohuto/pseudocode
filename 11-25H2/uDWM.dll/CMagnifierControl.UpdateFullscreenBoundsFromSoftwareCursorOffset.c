/*
 * XREFs of ?UpdateFullscreenBoundsFromSoftwareCursorOffset@CMagnifierControl@@AEAAJAEBUtagPOINT@@0@Z
 * Callers:
 *     ?OnSoftwareCursorOffsetUpdated@CMagnifierControl@@UEAAJPEAVCVisual@@AEBUtagPOINT@@@Z
 * Callees:
 *     ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 *     ?GetPoint@CFullScreenMagnifier@@QEAA?AUtagPOINT@@XZ
 *     ?OnSetDesktopMagnificationFactor@CFullScreenMagnifier@@QEAAJNHH@Z
 */

__int64 __fastcall CMagnifierControl::UpdateFullscreenBoundsFromSoftwareCursorOffset(
        CMagnifierControl *this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3)
{
  const struct tagPOINT *v4; // r8
  const struct tagPOINT *v5; // r10
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+58h] [rbp+20h] BYREF

  CFullScreenMagnifier::GetPoint(*((CFullScreenMagnifier **)this + 6), &v7);
  MagnifierExperienceHelper::GetFullScreenMagnifierOffset(
    *((RECT **)this + 20),
    &v8,
    v5,
    (struct tagPOINT *)this + 19,
    v4,
    (int *)&v7);
  if ( v7 != v8 )
  {
    CFullScreenMagnifier::OnSetDesktopMagnificationFactor(
      *((CFullScreenMagnifier **)this + 6),
      *((double *)this + 19),
      -v8.x,
      -v8.y);
  }
  return 0LL;
}
