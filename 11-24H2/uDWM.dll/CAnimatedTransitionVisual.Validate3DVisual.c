/*
 * XREFs of ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateAnimated3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Validate3DVisual(CAnimatedTransitionVisual *this)
{
  int v1; // eax
  unsigned __int32 v2; // ebx
  signed __int32 updated; // eax
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v1 = *((_DWORD *)this + 10);
  v2 = 0;
  if ( (v1 & 0x1000) != 0 )
  {
    updated = CAnimatedTransitionVisual::_UpdateAnimated3DResources(this);
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x5D9u, 0LL);
      return v2;
    }
    *((_DWORD *)this + 10) &= ~0x1000u;
    v1 = *((_DWORD *)this + 10);
  }
  if ( (v1 & 0x2000) != 0 )
  {
    v5 = CAnimatedTransitionVisual::_Ensure3DRenderData(this);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x5E1u, 0LL);
    }
    else
    {
      v6 = CAnimatedTransitionVisual::_Update3DResources(this);
      v2 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x5E2u, 0LL);
      }
      else
      {
        *((_DWORD *)this + 10) &= ~0x2000u;
      }
    }
  }
  return v2;
}
