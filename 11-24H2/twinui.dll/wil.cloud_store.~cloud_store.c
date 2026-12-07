/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *v2; // rcx

  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)this + 24);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
