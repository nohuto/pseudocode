/*
 * XREFs of ?ShouldNotify@CAnimation@@AEBA_NXZ
 * Callers:
 *     ?DetachFromChannel@CAnimation@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ProcessSetCallbackId@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETCALLBACKID@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAnimation::ShouldNotify(CAnimation *this)
{
  return *((_DWORD *)this + 72) && *((_DWORD *)this + 71);
}
