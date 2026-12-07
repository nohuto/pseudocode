/*
 * XREFs of ??1CCompositionDynamicTexture@@UEAA@XZ
 * Callers:
 *     ??_ECCompositionDynamicTexture@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CVisualBitmapGeneratedT@VCVisualBitmap@@VCContent@@@@MEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 */

void __fastcall CCompositionDynamicTexture::~CCompositionDynamicTexture(struct CResource **this)
{
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)(this + 11));
  CVisualBitmapGeneratedT<CVisualBitmap,CContent>::~CVisualBitmapGeneratedT<CVisualBitmap,CContent>(this);
}
