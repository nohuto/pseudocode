/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18032D328
 * Callers:
 *     ?_Tidy@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x1800F6364 (-_Tidy@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$allocat.c)
 *     ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x18032D1D8 (--$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@_K0AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18032D3C0 (--$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18032DCD4 (--1-$_Uninitialized_backout_al@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@.c)
 *     ??$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQEAU12345@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_KAEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@1@Z @ 0x180342CEC (--$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQ.c)
 *     ??$_Emplace_reallocate@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU23456@$$QEAU23456@@Z @ 0x180342DA4 (--$_Emplace_reallocate@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@-$.c)
 *     ??$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x180342F00 (--$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@.c)
 *     _std::vector_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours_std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___::_Emplace_reallocate_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours__::_1_::catch$0 @ 0x1803C301C (_std--vector_Windows--Internal--UI--WindowsTip--CreativeStepVisualDataForGuidedTour_ea_1803C301C.c)
 * Callees:
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x18032DDCC (--1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *this,
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *a2)
{
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v3);
      v3 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
