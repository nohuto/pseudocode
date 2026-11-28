/*
 * XREFs of ?_Buy_raw@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x18033666C
 * Callers:
 *     ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x18032C4B8 (--$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQEAU12345@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_KAEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@1@Z @ 0x180341FCC (--$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQ.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0A98 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Buy_raw(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rax
  char *result; // rax

  if ( a2 > 0x249249249249249LL )
    std::_Throw_bad_array_new_length();
  v3 = 112 * a2;
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(112 * a2);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[v3];
  a1[2] = result;
  return result;
}
