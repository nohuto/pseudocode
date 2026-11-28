/*
 * XREFs of ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x180244FF8
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800CD694 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180238E80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18023D074 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x180243C2C (-_Calculate_growth@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 *     ??$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_K0AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x180245500 (--$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180245814 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Buy_raw@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_K@Z @ 0x180247040 (-_Buy_raw@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_counted_range<Windows::Data::Input::RadialControllerTool *>(
        __int64 a1,
        struct Windows::Data::Input::RadialControllerTool *a2,
        unsigned __int64 a3)
{
  Windows::Data::Input::RadialControllerTool *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  Windows::Data::Input::RadialControllerTool *v8; // r14

  v3 = *(Windows::Data::Input::RadialControllerTool **)a1;
  v4 = a3;
  if ( a3 > 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4) )
  {
    if ( a3 > 0x1C71C71C71C71C7LL )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    v7 = std::vector<Windows::Data::Input::RadialControllerTool>::_Calculate_growth((_QWORD *)a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        v3,
        *(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<Windows::Data::Input::RadialControllerTool>::_Buy_raw(a1, v7);
LABEL_10:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_n<Windows::Data::Input::RadialControllerTool *>(a2);
    return;
  }
  if ( a3 > 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3) >> 4) )
  {
    for ( ;
          v3 != *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
          a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144) )
    {
      Windows::Data::Input::RadialControllerTool::operator=(v3, a2);
      v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
    }
    goto LABEL_10;
  }
  v8 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144 * a3);
  if ( a3 )
  {
    do
    {
      Windows::Data::Input::RadialControllerTool::operator=(v3, a2);
      v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
      a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144);
      --v4;
    }
    while ( v4 );
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
    v8,
    *(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = v8;
}
