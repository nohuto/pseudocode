/*
 * XREFs of ?EmitUpdateSourceCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CNineGridBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fcd9eab81033f9ef5ab1bd2685319b70___
 */

char __fastcall DirectComposition::CNineGridBrushMarshaler::EmitUpdateSourceCommand(
        DirectComposition::CNineGridBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  int v2; // eax
  char updated; // al
  char v5; // dl
  DirectComposition::CNineGridBrushMarshaler *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  v7 = this;
  if ( (v2 & 0x20) == 0 )
  {
    return 1;
  }
  updated = DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fcd9eab81033f9ef5ab1bd2685319b70___(
              (__int64)this,
              a2,
              (__int64)&v7);
  v5 = 0;
  if ( updated )
  {
    *((_DWORD *)this + 4) &= ~0x20u;
    return 1;
  }
  return v5;
}
