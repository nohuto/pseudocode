/*
 * XREFs of ?Initialize@CFullScreenMagnifier@@AEAAJXZ
 * Callers:
 *     ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 */

__int64 __fastcall CFullScreenMagnifier::Initialize(CFullScreenMagnifier *this)
{
  CFullScreenMagnifier::UpdateSettings(this, 1.0, 0.0, 0.0);
  return 0LL;
}
