/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::OnAnimationCompleteImpl(CTimelineBase **this, int a2)
{
  if ( a2 == *((_DWORD *)this + 108) )
  {
    *((_DWORD *)this + 108) = -1;
    return CDisplaySecondaryOnlyToExtendAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  if ( a2 == *((_DWORD *)this + 109) )
  {
    *((_DWORD *)this + 109) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  if ( a2 == *((_DWORD *)this + 110) )
  {
    *((_DWORD *)this + 110) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  return 0LL;
}
