/*
 * XREFs of ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z
 * Callers:
 *     ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@_K0AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z
 *     ?_Buy_raw@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Calculate_growth@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Assign_counted_range<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
        __int64 a1,
        winrt::impl **a2,
        unsigned __int64 a3)
{
  volatile signed __int32 **v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v8; // r8
  unsigned __int64 v9; // r14
  volatile signed __int32 **i; // r14

  v3 = *(volatile signed __int32 ***)a1;
  v4 = a3;
  if ( a3 > 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4) )
  {
    if ( a3 > 0x249249249249249LL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
    v7 = std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Calculate_growth(
           (_QWORD *)a1,
           a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        v3,
        *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Buy_raw((_QWORD *)a1, v7);
    v8 = *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)a1;
    goto LABEL_14;
  }
  v8 = *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8);
  v9 = 0x6DB6DB6DB6DB6DB7LL
     * ((v8 - (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)v3) >> 4);
  if ( v4 > v9 )
  {
    while ( v3 != (volatile signed __int32 **)v8 )
    {
      Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=((__int64)v3, (__int64)a2);
      v8 = *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8);
      v3 += 14;
      a2 += 14;
    }
    v4 -= v9;
LABEL_14:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_n<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
                            a2,
                            v4,
                            v8);
    return;
  }
  for ( i = &v3[14 * v4]; v4; --v4 )
  {
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=((__int64)v3, (__int64)a2);
    v3 += 14;
    a2 += 14;
  }
  std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
    i,
    *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = i;
}
