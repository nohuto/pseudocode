/*
 * XREFs of ??1CPathData@@MEAA@XZ
 * Callers:
 *     ??_GCPathData@@MEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@PEAUID2D1PathGeometry@@$07@std@@QEBAPEAUID2D1PathGeometry@@W4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPathData::~CPathData(CPathData *this)
{
  __int64 v2; // rax

  *(_QWORD *)this = &CPathData::`vftable';
  v2 = std::_Atomic_storage<ID2D1PathGeometry *,8>::load((__int64)this + 56);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
  std::vector<unsigned char>::_Tidy((__int64)this + 16);
}
