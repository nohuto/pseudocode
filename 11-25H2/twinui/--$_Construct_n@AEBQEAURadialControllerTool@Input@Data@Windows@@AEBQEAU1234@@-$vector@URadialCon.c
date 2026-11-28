/*
 * XREFs of ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z @ 0x18024521C
 * Callers:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@@Z @ 0x180245158 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 * Callees:
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180238E80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18023D074 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18023F4AC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x180245700 (--1-$_Tidy_guard@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControl.c)
 *     ?_Buy_raw@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_K@Z @ 0x180247040 (-_Buy_raw@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Construct_n<Windows::Data::Input::RadialControllerTool * const &,Windows::Data::Input::RadialControllerTool * const &>(
        __int64 a1,
        unsigned __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool **a3,
        const struct Windows::Data::Input::RadialControllerTool **a4)
{
  Windows::Data::Input::RadialControllerTool *v7; // rbx
  const struct Windows::Data::Input::RadialControllerTool *v8; // rbp
  const struct Windows::Data::Input::RadialControllerTool *i; // rdi
  __int64 result; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    std::vector<Windows::Data::Input::RadialControllerTool>::_Buy_raw(a1, a2);
    v11 = a1;
    v7 = *(Windows::Data::Input::RadialControllerTool **)a1;
    v8 = *a4;
    for ( i = *a3; i != v8; i = (const struct Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v7, i);
      v7 = (Windows::Data::Input::RadialControllerTool *)((char *)v7 + 144);
    }
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(v7, v7);
    *(_QWORD *)(a1 + 8) = v7;
    v11 = 0LL;
    return std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>(&v11);
  }
  return result;
}
