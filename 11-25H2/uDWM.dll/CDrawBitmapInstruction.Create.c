/*
 * XREFs of ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ??0CDrawBitmapInstruction@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDrawBitmapInstruction@@AEAAJPEAVCBaseImageProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CDrawBitmapInstruction::Create(struct CBaseImageProxy *a1, struct CDrawBitmapInstruction **a2)
{
  CDrawBitmapInstruction *v4; // rax
  CDrawBitmapInstruction *v5; // rax
  CBaseObject *v6; // rdi
  unsigned int v7; // ebx
  signed __int32 v9; // eax

  v4 = (CDrawBitmapInstruction *)DefaultHeap::AllocClear(0x18uLL);
  if ( v4 && (v5 = CDrawBitmapInstruction::CDrawBitmapInstruction(v4), (v6 = v5) != 0LL) )
  {
    v9 = CDrawBitmapInstruction::Initialize(v5, a1);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2Eu, 0LL);
      CBaseObject::Release(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2Cu, 0LL);
  }
  return v7;
}
