/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x18023E1EC
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18023B7FC (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@URadialControllerTool@Input@Data@Window.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0B48 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180239D80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18023DF74 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18023F340 (--$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802403AC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x180244B2C (-_Calculate_growth@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 */

char *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        Windows::Data::Input::RadialControllerTool **a1,
        Windows::Data::Input::RadialControllerTool *a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r10
  __int64 v10; // r12
  Windows::Data::Input::RadialControllerTool *v11; // rdi
  char *v12; // rsi
  Windows::Data::Input::RadialControllerTool *v13; // rdx
  Windows::Data::Input::RadialControllerTool *v14; // r8
  Windows::Data::Input::RadialControllerTool *v15; // rcx
  Windows::Data::Input::RadialControllerTool *v17; // [rsp+70h] [rbp+8h]
  unsigned __int64 v19; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 144;
  v6 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( v6 == 0x1C71C71C71C71C7LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Windows::Data::Input::RadialControllerTool>::_Calculate_growth(a1, v7);
  v19 = v8;
  if ( v8 > v9 )
    std::_Throw_bad_array_new_length();
  v10 = 144 * v8;
  v11 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits,0>(144 * v8);
  v12 = (char *)v11 + 144 * v5;
  try
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(
      (Windows::Data::Input::RadialControllerTool *)v12,
      a3);
    v17 = (Windows::Data::Input::RadialControllerTool *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v15, a2, v11);
      v17 = v11;
      v14 = (Windows::Data::Input::RadialControllerTool *)(v12 + 144);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v15, v13, v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
      v17,
      (Windows::Data::Input::RadialControllerTool *)(v12 + 144));
    std::_Deallocate<16,0>(v11, (struct std::nothrow_t *)(144 * v19));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(*a1, a1[1]);
    std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)(16 * ((a1[2] - *a1) >> 4)));
  }
  *a1 = v11;
  a1[1] = (Windows::Data::Input::RadialControllerTool *)((char *)v11 + 144 * v7);
  a1[2] = (Windows::Data::Input::RadialControllerTool *)((char *)v11 + v10);
  return v12;
}
