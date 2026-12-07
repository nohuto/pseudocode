/*
 * XREFs of ?EmitUpdateColorTransformCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCompositionMagnifierBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f7ffe9417d846808428ddd3318a2d05e___
 */

char __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::EmitUpdateColorTransformCommand(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  int v2; // eax
  char updated; // al
  char v5; // dl
  DirectComposition::CCompositionMagnifierBrushMarshaler *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  v7 = this;
  if ( (v2 & 0x80u) == 0 )
  {
    return 1;
  }
  updated = DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f7ffe9417d846808428ddd3318a2d05e___(
              (__int64)this,
              a2,
              (__int64)&v7);
  v5 = 0;
  if ( updated )
  {
    *((_DWORD *)this + 4) &= ~0x80u;
    return 1;
  }
  return v5;
}
