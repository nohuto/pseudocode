/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::OnAnimationCompleteImpl(CTimelineBase **this, int a2)
{
  if ( a2 == *((_DWORD *)this + 118) )
  {
    *((_DWORD *)this + 118) = -1;
    return CDisplayDuplicateToExtendAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 119) )
  {
    *((_DWORD *)this + 119) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 120) )
    {
      *((_DWORD *)this + 120) = -1;
    }
    if ( a2 == *((_DWORD *)this + 121) )
    {
      *((_DWORD *)this + 121) = -1;
    }
    if ( a2 == *((_DWORD *)this + 122) )
    {
      *((_DWORD *)this + 122) = -1;
    }
    if ( a2 == *((_DWORD *)this + 123) )
    {
      *((_DWORD *)this + 123) = -1;
    }
    return 0LL;
  }
}
