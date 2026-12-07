/*
 * XREFs of ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@AEA_K@Z
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??$construct@URadialControllerTool@Input@Data@Windows@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@SAXAEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@1@QEAURadialControllerTool@Input@Data@Windows@@AEBU3456@@Z
 *     ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Construct_n<Windows::Data::Input::RadialControllerTool * const &,Windows::Data::Input::RadialControllerTool * const &>(
        Windows::Data::Input::RadialControllerTool **a1,
        unsigned __int64 a2,
        void ***a3,
        void ***a4)
{
  Windows::Data::Input::RadialControllerTool *v8; // rbx
  __int64 v9; // rcx
  void **v10; // rbp
  void **i; // rdi
  Windows::Data::Input::RadialControllerTool **v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1C71C71C71C71C7LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v12 = (Windows::Data::Input::RadialControllerTool **)a2;
    v8 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate_at_least_helper<std::allocator<Windows::Data::Input::RadialControllerTool>>(
                                                         (__int64)a1,
                                                         &v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = (__int64)v8 + 144 * a2;
    a1[2] = (Windows::Data::Input::RadialControllerTool *)v9;
    v12 = a1;
    v10 = *a4;
    for ( i = *a3; i != v10; i += 18 )
    {
      std::_Default_allocator_traits<std::allocator<Windows::Data::Input::RadialControllerTool>>::construct<Windows::Data::Input::RadialControllerTool,Windows::Data::Input::RadialControllerTool const &>(
        v9,
        v8,
        i);
      v8 = (Windows::Data::Input::RadialControllerTool *)((char *)v8 + 144);
    }
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(v8, v8);
    a1[1] = v8;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>((__int64 *)&v12);
  }
}
