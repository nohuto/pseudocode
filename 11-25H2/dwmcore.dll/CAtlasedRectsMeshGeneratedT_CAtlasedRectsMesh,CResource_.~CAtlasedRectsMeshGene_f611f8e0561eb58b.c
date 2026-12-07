/*
 * XREFs of ??1?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@UEAA@XZ
 * Callers:
 *     ??_ECAtlasedRectsMesh@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?_Tidy@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXXZ
 */

void __fastcall CAtlasedRectsMeshGeneratedT<CAtlasedRectsMesh,CResource>::~CAtlasedRectsMeshGeneratedT<CAtlasedRectsMesh,CResource>(
        CResource *this)
{
  std::vector<D2D_RECT_F>::_Tidy((__int64)this + 104);
  std::vector<D2D_RECT_F>::_Tidy((__int64)this + 80);
  CResource::~CResource(this);
}
