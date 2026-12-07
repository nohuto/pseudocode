/*
 * XREFs of ?UpdateOpacity@CVisual@@UEAAJXZ
 * Callers:
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSetOpacity@CVisual@@MEAAJN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::UpdateOpacity(CVisual *this)
{
  __int64 (*v1)(void); // rax
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v1 = *(__int64 (**)(void))(*(_QWORD *)this + 176LL);
  if ( (char *)v1 == (char *)CVisual::SendSetOpacity )
  {
    v2 = CVisual::SendSetOpacity((CVisualProxy **)this, *((double *)this + 15));
  }
  else
  {
    v2 = v1();
  }
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x2F3u, 0LL);
  }
  return v3;
}
