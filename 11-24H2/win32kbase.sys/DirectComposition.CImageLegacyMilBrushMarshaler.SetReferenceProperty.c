/*
 * XREFs of ?SetReferenceProperty@CImageLegacyMilBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReferenceProperty@CLegacyMilBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CImageLegacyMilBrushMarshaler::SetReferenceProperty(
        DirectComposition::CImageLegacyMilBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  DirectComposition::CResourceMarshaler **v6; // r8
  int v7; // [rsp+38h] [rbp-20h]
  bool *v8; // [rsp+48h] [rbp-10h]

  *a5 = 0;
  switch ( a3 )
  {
    case 7:
      v8 = a5;
      v6 = (DirectComposition::CResourceMarshaler **)((char *)this + 112);
      v7 = 4096;
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               this,
               a2,
               v6,
               (unsigned int *)a4,
               1,
               126,
               (int *)this + 4,
               v7,
               0,
               v8);
    case 9:
      v8 = a5;
      v6 = (DirectComposition::CResourceMarshaler **)((char *)this + 136);
      v7 = 0x4000;
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               this,
               a2,
               v6,
               (unsigned int *)a4,
               1,
               126,
               (int *)this + 4,
               v7,
               0,
               v8);
    case 17:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               this,
               a2,
               (DirectComposition::CResourceMarshaler **)this + 22,
               (unsigned int *)a4,
               1,
               83,
               (int *)this + 4,
               0x400000,
               0,
               a5);
    default:
      return DirectComposition::CLegacyMilBrushMarshaler::SetReferenceProperty(this, a2, a3, a4, a5);
  }
}
