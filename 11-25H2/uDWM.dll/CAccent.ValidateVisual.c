/*
 * XREFs of ?ValidateVisual@CAccent@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateClipRegion@CAccent@@IEAAXXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?_UpdateTransitionGradient@CAccent@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CAccent::ValidateVisual(CAccent *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  signed __int32 updated; // esi
  unsigned int v5; // eax
  unsigned int v6; // eax

  if ( CAccent::_AnyTransparentBackground(this) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 60) - 3) <= 1 && (*((_DWORD *)this + 8) & 0x1000) != 0 )
    {
      updated = CAccent::_UpdateAcrylicBlurBehind(this);
      if ( updated < 0 )
      {
        v5 = 700;
LABEL_9:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v5, 0LL);
        CAccent::_CleanupNonStaticsResources(this);
        return (unsigned int)updated;
      }
    }
  }
  else
  {
    if ( (*((_DWORD *)this + 8) & 0x1000) != 0 )
    {
      updated = CAccent::_UpdateResources((struct CRenderDataVisual **)this);
      if ( updated < 0 )
      {
        v5 = 688;
        goto LABEL_9;
      }
    }
    if ( (*((_DWORD *)this + 8) & 0x2000) != 0 )
    {
      CAccent::_UpdateTransitionGradient(this);
    }
  }
  v6 = *((_DWORD *)this + 8) & 0xFFFF8FFF;
  *((_DWORD *)this + 8) = v6;
  if ( (v6 & 0x8000) != 0 )
  {
    CAccent::_UpdateClipRegion((CVisualProxy **)this);
    *((_DWORD *)this + 8) &= ~0x8000u;
  }
  updated = CRenderDataVisual::ValidateVisual(this, v2, v3);
  if ( updated < 0 )
  {
    v5 = 714;
    goto LABEL_9;
  }
  return (unsigned int)updated;
}
