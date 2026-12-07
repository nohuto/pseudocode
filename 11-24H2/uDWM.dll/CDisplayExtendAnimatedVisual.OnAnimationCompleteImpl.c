/*
 * XREFs of ?OnAnimationCompleteImpl@CDisplayExtendAnimatedVisual@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::OnAnimationCompleteImpl(CTimelineBase **this, int a2)
{
  if ( a2 == *((_DWORD *)this + 112) )
  {
    *((_DWORD *)this + 112) = -1;
    return CDisplayExtendAnimatedVisual::SetupDelayBeforeEntranceAnimation(this);
  }
  else if ( a2 == *((_DWORD *)this + 113) )
  {
    *((_DWORD *)this + 113) = -1;
    return CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 114) )
    {
      *((_DWORD *)this + 114) = -1;
    }
    if ( a2 == *((_DWORD *)this + 115) )
    {
      *((_DWORD *)this + 115) = -1;
    }
    if ( a2 == *((_DWORD *)this + 116) )
    {
      *((_DWORD *)this + 116) = -1;
    }
    return 0LL;
  }
}
