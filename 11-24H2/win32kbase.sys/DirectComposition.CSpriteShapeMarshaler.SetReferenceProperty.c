/*
 * XREFs of ?SetReferenceProperty@CSpriteShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReferenceProperty@CShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CSpriteShapeMarshaler::SetReferenceProperty(
        DirectComposition::CResourceMarshaler **this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  DirectComposition::CResourceMarshaler **v7; // r8
  int *v8; // rcx
  int v9; // [rsp+38h] [rbp-20h]
  bool *v10; // [rsp+48h] [rbp-10h]

  switch ( a3 )
  {
    case 1:
      v7 = this + 9;
      v10 = a5;
      v8 = (int *)(this + 2);
      v9 = 64;
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               (struct DirectComposition::CResourceMarshaler *)this,
               a2,
               v7,
               (unsigned int *)a4,
               1,
               17,
               v8,
               v9,
               0,
               v10);
    case 2:
      v7 = this + 10;
      v10 = a5;
      v8 = (int *)(this + 2);
      v9 = 256;
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               (struct DirectComposition::CResourceMarshaler *)this,
               a2,
               v7,
               (unsigned int *)a4,
               1,
               17,
               v8,
               v9,
               0,
               v10);
    case 3:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               (struct DirectComposition::CResourceMarshaler *)this,
               a2,
               this + 8,
               (unsigned int *)a4,
               1,
               65,
               (int *)this + 4,
               128,
               0,
               a5);
    default:
      return DirectComposition::CShapeMarshaler::SetReferenceProperty(
               (DirectComposition::CShapeMarshaler *)this,
               a2,
               a3,
               a4,
               a5);
  }
}
