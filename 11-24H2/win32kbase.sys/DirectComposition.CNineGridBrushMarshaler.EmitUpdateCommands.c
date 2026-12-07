/*
 * XREFs of ?EmitUpdateCommands@CNineGridBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateInsetPropertyCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@W4NineGridBrushMarshalerFlag@12@KM@Z
 *     ?EmitUpdateIsCenterHollowCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateSourceCommand@CNineGridBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CNineGridBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CNineGridBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // si

  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateSourceCommand(this, a2) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          64,
          3,
          *((_DWORD *)this + 20)) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          128,
          8,
          *((_DWORD *)this + 22)) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          256,
          5,
          *((_DWORD *)this + 24)) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          512,
          0,
          *((_DWORD *)this + 26)) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          1024,
          4,
          *((_DWORD *)this + 21)) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          2048,
          9,
          *((_DWORD *)this + 23)) )
  {
    return 0;
  }
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          4096,
          6,
          *((_DWORD *)this + 25)) )
  {
    return 0;
  }
  v4 = 1;
  if ( !DirectComposition::CNineGridBrushMarshaler::EmitUpdateInsetPropertyCommand(
          (__int64)this,
          a2,
          0x2000,
          1,
          *((_DWORD *)this + 27))
    || !DirectComposition::CNineGridBrushMarshaler::EmitUpdateIsCenterHollowCommand(this, a2) )
  {
    return 0;
  }
  return v4;
}
