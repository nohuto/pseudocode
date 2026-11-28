/*
 * XREFs of ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z @ 0x18032C4B8
 * Callers:
 *     ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x18032D2A8 (--4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180238E80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18032C608 (--$_Destroy_range@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Wind.c)
 *     ??$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@_K0AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18032C6A0 (--$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x18032D1DC (--4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@.c)
 *     ?_Buy_raw@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x18033666C (-_Buy_raw@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$allo.c)
 *     ?_Calculate_growth@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x1803366BC (-_Calculate_growth@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 */

__int64 __fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Assign_counted_range<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
        __int64 a1,
        struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *a2,
        unsigned __int64 a3)
{
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v7; // r14
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v8; // r8
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *i; // r14
  __int64 result; // rax

  v3 = *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)a1;
  v4 = a3;
  if ( a3 > 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4) )
  {
    if ( a3 > 0x249249249249249LL )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    v7 = std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(v3);
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Buy_raw(a1, v7);
    goto LABEL_13;
  }
  v8 = *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8);
  if ( v4 > 0x6DB6DB6DB6DB6DB7LL * ((v8 - v3) >> 4) )
  {
    while ( v3 != v8 )
    {
      Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=(v3, a2);
      v8 = *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8);
      v3 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v3 + 112);
      a2 = (struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)a2 + 112);
    }
LABEL_13:
    result = std::_Uninitialized_copy_n<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(a2);
    *(_QWORD *)(a1 + 8) = result;
    return result;
  }
  for ( i = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v3 + 112 * v4); v4; --v4 )
  {
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::operator=(v3, a2);
    v3 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v3 + 112);
    a2 = (struct Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)a2 + 112);
  }
  result = std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(i);
  *(_QWORD *)(a1 + 8) = i;
  return result;
}
