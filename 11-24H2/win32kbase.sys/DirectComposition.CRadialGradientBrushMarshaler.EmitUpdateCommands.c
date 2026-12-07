/*
 * XREFs of ?EmitUpdateCommands@CRadialGradientBrushMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CGradientBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateEllipseRadiusCommand@CRadialGradientBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_758d646b7318cb107400d278b3f5dc2e___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_af4543a610b17e58df63bc52b09796d8___
 */

char __fastcall DirectComposition::CRadialGradientBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CRadialGradientBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v2; // di
  bool v5; // zf
  DirectComposition::CRadialGradientBrushMarshaler *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v7 = this;
  if ( (*((_DWORD *)this + 4) & 0x400) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_af4543a610b17e58df63bc52b09796d8___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v2;
    }
    *((_DWORD *)this + 4) &= ~0x400u;
  }
  if ( DirectComposition::CRadialGradientBrushMarshaler::EmitUpdateEllipseRadiusCommand(this, a2) )
  {
    v5 = (*((_DWORD *)this + 4) & 0x1000) == 0;
    v7 = this;
    if ( !v5 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_758d646b7318cb107400d278b3f5dc2e___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) &= ~0x1000u;
    }
    if ( DirectComposition::CGradientBrushMarshaler::EmitUpdateCommands(this, a2) )
    {
      return 1;
    }
  }
  return v2;
}
