/*
 * XREFs of ?EmitUpdateCommands@CCompositionDistantLightMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetCoordinateSpace@CCompositionDistantLightMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetDirection@CCompositionDistantLightMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CCompositionLightMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_29f3df4b6d104115088d420d25cd3508___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_67bb4783cf1ad34147e83603bdc876e1___
 */

char __fastcall DirectComposition::CCompositionDistantLightMarshaler::EmitUpdateCommands(
        DirectComposition::CCompositionDistantLightMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // di
  bool v5; // zf
  DirectComposition::CCompositionDistantLightMarshaler *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CCompositionLightMarshaler::EmitUpdateCommands(this, a2) )
  {
    v5 = (*((_DWORD *)this + 4) & 0x100) == 0;
    v7 = this;
    if ( !v5 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_67bb4783cf1ad34147e83603bdc876e1___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x100u;
    }
    if ( DirectComposition::CCompositionDistantLightMarshaler::EmitSetCoordinateSpace(this, a2)
      && DirectComposition::CCompositionDistantLightMarshaler::EmitSetDirection(this, a2) )
    {
      v5 = (*((_DWORD *)this + 4) & 0x800) == 0;
      v7 = this;
      if ( !v5 )
      {
        if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_29f3df4b6d104115088d420d25cd3508___(
                (__int64)this,
                a2,
                (__int64)&v7) )
        {
          return v4;
        }
        *((_DWORD *)this + 4) &= ~0x800u;
      }
      return 1;
    }
  }
  return v4;
}
