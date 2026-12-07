/*
 * XREFs of ?ReleaseAllReferences@CGdiSpriteBitmapMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ?Clear@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CGdiSpriteBitmapMarshaler::ReleaseAllReferences(
        DirectComposition::CGdiSpriteBitmapMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CGdiSpriteBitmapMarshaler *)((char *)this + 56));
}
