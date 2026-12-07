/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplayMixedModeAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayMixedModeAnimatedVisual::OnAnimationCompleteImpl(CTimelineBase **this, int a2)
{
  if ( a2 == *((_DWORD *)this + 120) )
  {
    *((_DWORD *)this + 120) = -1;
    return CDisplayMixedModeAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 121) )
  {
    *((_DWORD *)this + 121) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 122) )
    {
      *((_DWORD *)this + 122) = -1;
    }
    return 0LL;
  }
}
