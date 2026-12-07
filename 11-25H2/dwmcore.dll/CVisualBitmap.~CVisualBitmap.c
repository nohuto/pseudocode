/*
 * XREFs of ??1CVisualBitmap@@MEAA@XZ
 * Callers:
 *     ??_ECVisualBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??1?$CVisualBitmapGeneratedT@VCVisualBitmap@@VCContent@@@@MEAA@XZ
 */

void __fastcall CVisualBitmap::~CVisualBitmap(CVisualBitmap *this)
{
  *(_QWORD *)this = &CVisualBitmap::`vftable'{for `CVisualBitmapGeneratedT<CVisualBitmap,CContent>'};
  *((_QWORD *)this + 10) = &CVisualBitmap::`vftable'{for `IBitmapResource'};
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*((_QWORD *)this + 12));
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*((_QWORD *)this + 11));
  CVisualBitmapGeneratedT<CVisualBitmap,CContent>::~CVisualBitmapGeneratedT<CVisualBitmap,CContent>((struct CResource **)this);
}
