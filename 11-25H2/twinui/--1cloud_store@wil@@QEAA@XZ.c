/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x180240018
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180241AD8 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0 @ 0x1803BDE52 (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE68 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *v2; // rcx

  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)this + 24);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
