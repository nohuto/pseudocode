/*
 * XREFs of ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogVisualBeginAndEndValues@CAnimatedTransitionVisual@@IEAAXI@Z
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::OnStoryboardBegin(CAnimatedTransitionVisual *this, unsigned int a2)
{
  signed __int32 v4; // edi

  v4 = CAnimatedTransitionVisual::EnsureResources(this);
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x8Fu, 0LL);
  }
  else
  {
    if ( !*((_BYTE *)this + 920) && *((float *)this + 223) == 0.0 )
    {
      *((_QWORD *)this + 88) = 0LL;
      *((_DWORD *)this + 178) = 0;
      *((_DWORD *)this + 174) = *((_DWORD *)this + 220);
      CVisual::SetDirtyFlags((CAnimatedTransitionVisual *)((char *)this + 8), 0x2000);
    }
    CAnimatedTransitionVisual::_LogVisualBeginAndEndValues(this, a2);
    *((_BYTE *)this + 937) = 1;
  }
  return (unsigned int)v4;
}
