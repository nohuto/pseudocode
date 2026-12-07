/*
 * XREFs of ?EmitUpdateCommands@CCompositionMagnifierBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitFocusPointCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitShowCursorCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitTrackCursorCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateColorTransformCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateUseSmoothingCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v2; // bl
  _DWORD *v5; // rcx
  _DWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 4) & 0x20) != 0 )
  {
    v7 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, (void **)&v7) )
    {
      return v2;
    }
    v5 = v7;
    *v7 = 16;
    *(_QWORD *)(v5 + 1) = 0LL;
    v5[3] = 0;
    v5[1] = 87;
    v5[2] = *((_DWORD *)this + 8);
    v5[1] = 87;
    v5[3] = *((_DWORD *)this + 18);
    *((_DWORD *)this + 4) &= ~0x20u;
  }
  if ( DirectComposition::CCompositionMagnifierBrushMarshaler::EmitUpdateUseSmoothingCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitUpdateColorTransformCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitTrackCursorCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitShowCursorCommand(this, a2)
    && DirectComposition::CCompositionMagnifierBrushMarshaler::EmitFocusPointCommand(this, a2) )
  {
    return 1;
  }
  return v2;
}
