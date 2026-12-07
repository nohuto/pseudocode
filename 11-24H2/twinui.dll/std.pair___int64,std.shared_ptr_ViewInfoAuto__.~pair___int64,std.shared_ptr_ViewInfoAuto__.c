/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _ModalWindowExperienceManager::_FindViewPosition_::_1_::dtor$0
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$5
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
