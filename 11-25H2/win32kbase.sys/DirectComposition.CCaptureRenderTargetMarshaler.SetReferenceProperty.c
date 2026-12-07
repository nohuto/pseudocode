/*
 * XREFs of ?SetReferenceProperty@CCaptureRenderTargetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CCaptureRenderTargetMarshaler::SetReferenceProperty(
        DirectComposition::CCaptureRenderTargetMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  if ( !a3 )
  {
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             this,
             a2,
             (DirectComposition::CResourceMarshaler **)this + 13,
             (unsigned int *)a4,
             1,
             19,
             (int *)this + 4,
             32,
             0,
             a5);
  }
  if ( a3 == 11 )
  {
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             this,
             a2,
             (DirectComposition::CResourceMarshaler **)this + 17,
             (unsigned int *)a4,
             1,
             183,
             (int *)this + 4,
             0x8000,
             0,
             a5);
  }
  return 3221225485LL;
}
