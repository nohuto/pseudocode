/*
 * XREFs of ?SetReferenceProperty@CVisualSurfaceMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetFrozenFlag@CVisualSurfaceMarshaler@DirectComposition@@IEAAXXZ
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

void __fastcall DirectComposition::CVisualSurfaceMarshaler::SetReferenceProperty(
        DirectComposition::CVisualSurfaceMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  char v6; // [rsp+70h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v6 = 0;
    DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
      this,
      a2,
      (DirectComposition::CResourceMarshaler **)this + 7,
      (unsigned int *)a4,
      1,
      180,
      (int *)this + 4,
      32,
      0,
      &v6);
    if ( v6 )
    {
      DirectComposition::CVisualSurfaceMarshaler::ResetFrozenFlag(this);
      *a5 = 1;
    }
  }
}
