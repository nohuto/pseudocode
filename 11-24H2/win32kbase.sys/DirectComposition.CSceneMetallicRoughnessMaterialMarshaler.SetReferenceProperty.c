/*
 * XREFs of ?SetReferenceProperty@CSceneMetallicRoughnessMaterialMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReferenceProperty@CScenePbrMaterialMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CSceneMetallicRoughnessMaterialMarshaler::SetReferenceProperty(
        DirectComposition::CSceneMetallicRoughnessMaterialMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  *a5 = 0;
  if ( a3 == 9 )
  {
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             this,
             a2,
             (DirectComposition::CResourceMarshaler **)this + 15,
             (unsigned int *)a4,
             1,
             142,
             (int *)this + 4,
             0x4000,
             0,
             a5);
  }
  if ( a3 == 12 )
  {
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             this,
             a2,
             (DirectComposition::CResourceMarshaler **)this + 19,
             (unsigned int *)a4,
             1,
             142,
             (int *)this + 4,
             0x20000,
             0,
             a5);
  }
  return DirectComposition::CScenePbrMaterialMarshaler::SetReferenceProperty(this, a2, a3, a4, a5);
}
