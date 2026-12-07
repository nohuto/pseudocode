/*
 * XREFs of ??1CPathData@@MEAA@XZ
 * Callers:
 *     ??_GCPathData@@MEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UID2D1Factory@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPathData::~CPathData(CPathData *this)
{
  CDxHandleBitmapRealization *v2; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPathData::`vftable';
  v2 = (CDxHandleBitmapRealization *)*((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v2);
  Microsoft::WRL::ComPtr<ID2D1Factory>::InternalRelease((CResource **)this + 5);
  std::vector<unsigned char>::_Tidy((__int64)this + 16);
}
