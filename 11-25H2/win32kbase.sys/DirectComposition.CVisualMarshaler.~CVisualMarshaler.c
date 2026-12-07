/*
 * XREFs of ??1CVisualMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_E?$CSharedResourceMarshaler@VCVisualMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECCrossChannelChildVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCCursorVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCLayerVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCShapeVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSpriteVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CVisualMarshaler::~CVisualMarshaler(DirectComposition::CVisualMarshaler *this)
{
  *(_QWORD *)this = &DirectComposition::CVisualMarshaler::`vftable';
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CVisualMarshaler *)((char *)this + 336));
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CVisualMarshaler *)((char *)this + 312));
}
