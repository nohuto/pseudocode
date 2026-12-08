/*
 * XREFs of ??$_Emplace_reallocate@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU23456@$$QEAU23456@@Z
 * Callers:
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z
 *     ?_Calculate_growth@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEBA_K_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Emplace_reallocate<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r10
  __int64 v10; // r12
  volatile signed __int32 **v11; // rax
  volatile signed __int32 **v12; // rdi
  __int64 v13; // rsi
  __int64 *v14; // rdx
  volatile signed __int32 **v15; // r8
  volatile signed __int32 **v16; // rcx
  __int64 result; // rax
  volatile signed __int32 **v18; // [rsp+20h] [rbp-48h]
  volatile signed __int32 **v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v21; // [rsp+88h] [rbp+20h]

  v5 = ((__int64)a2 - *(_QWORD *)a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4);
  if ( v6 == 0x249249249249249LL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Calculate_growth(
         (_QWORD *)a1,
         v6 + 1);
  v21 = v8;
  if ( v8 > v9 )
  {
    std::_Throw_bad_array_new_length();
  }
  v10 = 14 * v8;
  v11 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits,0>(112 * v8);
  v12 = v11;
  v18 = v11;
  v13 = (__int64)&v11[14 * v5];
  try
  {
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::CreativeStepVisualDataForGuidedTours(
      v13,
      a3);
    v19 = (volatile signed __int32 **)v13;
    v14 = *(__int64 **)(a1 + 8);
    v15 = v12;
    v16 = *(volatile signed __int32 ***)a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
        (__int64 *)v16,
        a2,
        v12);
      v19 = v12;
      v15 = (volatile signed __int32 **)(v13 + 112);
      v14 = *(__int64 **)(a1 + 8);
      v16 = (volatile signed __int32 **)a2;
    }
    std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
      (__int64 *)v16,
      v14,
      v15);
    if ( *(_QWORD *)a1 )
    {
      std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        *(volatile signed __int32 ***)a1,
        *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
    }
    *(_QWORD *)a1 = v12;
    *(_QWORD *)(a1 + 8) = &v12[14 * v7];
    *(_QWORD *)(a1 + 16) = &v12[v10];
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
