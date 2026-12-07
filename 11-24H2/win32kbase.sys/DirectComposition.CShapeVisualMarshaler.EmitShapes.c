/*
 * XREFs of ?EmitShapes@CShapeVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CShapeVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_778e4044449296c5ab55ebb36926d680___lambda_f91f4cf09ba95a878c6ebb7809dc9a5a___
 */

char __fastcall DirectComposition::CShapeVisualMarshaler::EmitShapes(
        DirectComposition::CShapeVisualMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  int v2; // eax
  unsigned int v4; // r9d
  char v5; // cl
  char updated; // al
  __int64 v8; // [rsp+20h] [rbp-18h]
  DirectComposition::CShapeVisualMarshaler *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 98);
  v4 = *((_DWORD *)this + 96);
  v9 = this;
  if ( (v2 & 2) != 0 )
  {
    updated = DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_778e4044449296c5ab55ebb36926d680___lambda_f91f4cf09ba95a878c6ebb7809dc9a5a___(
                (__int64)this,
                a2,
                (unsigned int *)this + 97,
                v4,
                v8,
                (__int64)&v9);
    v5 = 0;
    if ( !updated )
    {
      return v5;
    }
    *((_DWORD *)this + 98) &= ~2u;
  }
  return 1;
}
