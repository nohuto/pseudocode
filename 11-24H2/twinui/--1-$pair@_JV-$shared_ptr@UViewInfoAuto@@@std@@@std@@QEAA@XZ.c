/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x18010C740
 * Callers:
 *     _ModalWindowExperienceManager::_FindViewPosition_::_1_::dtor$0 @ 0x1803B8A69 (_ModalWindowExperienceManager--_FindViewPosition_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$5 @ 0x1803B8C00 (_ModalWindowExperienceManager--OnCommand_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
