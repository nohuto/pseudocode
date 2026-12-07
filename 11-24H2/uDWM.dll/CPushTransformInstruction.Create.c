/*
 * XREFs of ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??0CPushTransformInstruction@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CPushTransformInstruction@@AEAAJPEAVCBaseTransformProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CPushTransformInstruction::Create(
        struct CBaseTransformProxy *a1,
        struct CPushTransformInstruction **a2)
{
  CPushTransformInstruction *v4; // rax
  CPushTransformInstruction *v5; // rax
  CBaseObject *v6; // rdi
  signed __int32 v7; // eax
  unsigned int v8; // ebx

  v4 = (CPushTransformInstruction *)DefaultHeap::AllocClear(0x18uLL);
  if ( v4 && (v5 = CPushTransformInstruction::CPushTransformInstruction(v4), (v6 = v5) != 0LL) )
  {
    v7 = CPushTransformInstruction::Initialize(v5, a1);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x2Eu, 0LL);
      CBaseObject::Release(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2Cu, 0LL);
  }
  return v8;
}
