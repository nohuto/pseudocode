/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyToDuplicateAnimatedVisual::OnAnimationCompleteImpl(
        CTimelineBase **this,
        int a2)
{
  if ( a2 == *((_DWORD *)this + 104) )
  {
    *((_DWORD *)this + 104) = -1;
    return CDisplaySecondaryOnlyToDuplicateAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 105) )
  {
    *((_DWORD *)this + 105) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  else
  {
    return 0LL;
  }
}
