/*
 * XREFs of ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DForClonedStagedVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::Validate2DVisual(CAnimatedTransitionVisual *this)
{
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax
  signed __int32 v4; // eax
  signed __int32 v6; // eax
  signed __int32 updated; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax

  v2 = 0;
  if ( (*((_DWORD *)this + 10) & 0x1000) != 0
    || (*((_DWORD *)this + 10) & 0x2000) != 0
    || (*((_BYTE *)this + 40) & 0x20) != 0 )
  {
    if ( *((_BYTE *)this + 938) )
    {
      v6 = CRenderDataVisual::ClearInstructions((CAnimatedTransitionVisual *)((char *)this + 8));
      v2 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x3FAu, 0LL);
        return v2;
      }
      updated = CAnimatedTransitionVisual::UpdateGeometry2DWithClip(this);
      v2 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x3FBu, 0LL);
        return v2;
      }
    }
    else if ( *((_BYTE *)this + 939) )
    {
      v8 = CRenderDataVisual::ClearInstructions((CAnimatedTransitionVisual *)((char *)this + 8));
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3FFu, 0LL);
        return v2;
      }
      v11 = CAnimatedTransitionVisual::UpdateBackgroundWithClip(this);
      v2 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x400u, 0LL);
        return v2;
      }
      v12 = CAnimatedTransitionVisual::UpdateVisualOpacity(this);
      v2 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x401u, 0LL);
        return v2;
      }
    }
    else if ( *((_BYTE *)this + 927) )
    {
      v9 = CAnimatedTransitionVisual::UpdateGeometry2DForClonedStagedVisual(this);
      v2 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x405u, 0LL);
        return v2;
      }
      v10 = CAnimatedTransitionVisual::UpdateVisualOpacity(this);
      v2 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x406u, 0LL);
        return v2;
      }
    }
    else
    {
      v3 = CRenderDataVisual::ClearInstructions((CAnimatedTransitionVisual *)((char *)this + 8));
      v2 = v3;
      if ( v3 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x40Au, 0LL);
        return v2;
      }
      v4 = CAnimatedTransitionVisual::UpdateGeometry2DAndOpacity(this);
      v2 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x40Bu, 0LL);
        return v2;
      }
    }
    *((_DWORD *)this + 10) &= 0xFFFFCFDF;
  }
  return v2;
}
