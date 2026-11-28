/*
 * XREFs of ??$_Emplace_reallocate@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU23456@$$QEAU23456@@Z @ 0x180342DA4
 * Callers:
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z @ 0x180344D80 (-push_back@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$all.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0B48 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180239D80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18032D328 (--$_Destroy_range@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Wind.c)
 *     ?_Calculate_growth@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x1803373DC (-_Calculate_growth@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x180342F00 (--$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@.c)
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z @ 0x180342F84 (--0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z.c)
 */

char *__fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Emplace_reallocate<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **a1,
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r10
  __int64 v10; // r12
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v11; // rax
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v12; // rdi
  char *v13; // rsi
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v14; // rdx
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v15; // r8
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v16; // rcx
  char *result; // rax
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v18; // [rsp+20h] [rbp-48h]
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v21; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v6 == 0x249249249249249LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Calculate_growth(
         a1,
         v6 + 1);
  v21 = v8;
  if ( v8 > v9 )
    std::_Throw_bad_array_new_length();
  v10 = 112 * v8;
  v11 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)std::_Allocate<16,std::_Default_allocate_traits,0>(112 * v8);
  v12 = v11;
  v18 = v11;
  v13 = (char *)v11 + 112 * v5;
  try
  {
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::CreativeStepVisualDataForGuidedTours(
      v13,
      a3);
    v19 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(v16, a2, v12);
      v19 = v12;
      v15 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)(v13 + 112);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(v16, v14, v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)(16 * ((a1[2] - *a1) >> 4)));
    }
    *a1 = v12;
    a1[1] = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v12 + 112 * v7);
    a1[2] = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v12 + v10);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
      v19,
      (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)(v13 + 112));
    std::_Deallocate<16,0>(v18, (struct std::nothrow_t *)(112 * v21));
    throw;
  }
  return result;
}
