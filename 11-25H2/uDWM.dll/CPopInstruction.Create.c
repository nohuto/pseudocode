/*
 * XREFs of ?Create@CPopInstruction@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??0CRenderDataInstruction@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPopInstruction::Create(struct CPopInstruction **a1)
{
  unsigned int v2; // ebx
  CRenderDataInstruction *v3; // rcx
  struct CPopInstruction *v4; // rcx

  v2 = 0;
  v3 = (CRenderDataInstruction *)DefaultHeap::AllocClear(0x10uLL);
  if ( v3 && (CRenderDataInstruction::CRenderDataInstruction(v3), *(_QWORD *)v4 = &CPopInstruction::`vftable', v4) )
  {
    *a1 = v4;
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1Bu, 0LL);
  }
  return v2;
}
