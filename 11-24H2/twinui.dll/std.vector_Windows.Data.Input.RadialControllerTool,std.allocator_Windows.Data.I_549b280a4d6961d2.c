/*
 * XREFs of ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z
 * Callers:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 *     ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_raw@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Construct_n<Windows::Data::Input::RadialControllerTool * const &,Windows::Data::Input::RadialControllerTool * const &>(
        void ***a1,
        unsigned __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool **a3,
        const struct Windows::Data::Input::RadialControllerTool **a4)
{
  void **v7; // rbx
  const struct Windows::Data::Input::RadialControllerTool *v8; // rbp
  const struct Windows::Data::Input::RadialControllerTool *i; // rdi
  void ***v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
    std::vector<Windows::Data::Input::RadialControllerTool>::_Buy_raw(a1, a2);
    v10 = a1;
    v7 = *a1;
    v8 = *a4;
    for ( i = *a3; i != v8; i = (const struct Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v7, i);
      v7 += 18;
    }
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
      (Windows::Data::Input::RadialControllerTool *)v7,
      (Windows::Data::Input::RadialControllerTool *)v7);
    a1[1] = v7;
    v10 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>((__int64 *)&v10);
  }
}
