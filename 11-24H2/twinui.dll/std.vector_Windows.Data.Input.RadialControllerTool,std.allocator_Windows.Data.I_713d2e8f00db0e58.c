/*
 * XREFs of ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_K0AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?_Buy_raw@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_counted_range<Windows::Data::Input::RadialControllerTool *>(
        __int64 a1,
        struct Windows::Data::Input::RadialControllerTool *a2,
        unsigned __int64 a3)
{
  Windows::Data::Input::RadialControllerTool *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  void **v8; // r8
  unsigned __int64 v9; // r14
  Windows::Data::Input::RadialControllerTool *i; // r14

  v3 = *(Windows::Data::Input::RadialControllerTool **)a1;
  v4 = a3;
  if ( a3 > 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4) )
  {
    if ( a3 > 0x1C71C71C71C71C7LL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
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
    std::vector<Windows::Data::Input::RadialControllerTool>::_Buy_raw((_QWORD *)a1, v7);
    v8 = *(void ***)a1;
LABEL_11:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_n<Windows::Data::Input::RadialControllerTool *>(a2, v4, v8);
    return;
  }
  v8 = *(void ***)(a1 + 8);
  v9 = 0x8E38E38E38E38E39uLL * (((char *)v8 - (char *)v3) >> 4);
  if ( v4 > v9 )
  {
    for ( ;
          v3 != (Windows::Data::Input::RadialControllerTool *)v8;
          a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144) )
    {
      Windows::Data::Input::RadialControllerTool::operator=((__int64)v3, (__int64)a2);
      v8 = *(void ***)(a1 + 8);
      v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
    }
    v4 -= v9;
    goto LABEL_11;
  }
  for ( i = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144 * v4); v4; --v4 )
  {
    Windows::Data::Input::RadialControllerTool::operator=((__int64)v3, (__int64)a2);
    v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
    a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144);
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
    i,
    *(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = i;
}
