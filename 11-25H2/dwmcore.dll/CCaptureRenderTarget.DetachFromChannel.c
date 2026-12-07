/*
 * XREFs of ?DetachFromChannel@CCaptureRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 */

void __fastcall CCaptureRenderTarget::DetachFromChannel(CCaptureRenderTarget *this, struct CChannelContext *a2)
{
  CCaptureController *v3; // rcx

  v3 = (CCaptureController *)*((_QWORD *)this + 340);
  *((_QWORD *)this + 340) = 0LL;
  if ( v3 )
  {
    CCaptureController::RemoveRenderTarget(v3, (CResource **)this);
  }
  CNotificationResource::DetachFromChannel(this, a2);
}
