/*
 * XREFs of ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18020D380
 * Callers:
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x18020B030 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801F9694 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??$construct@URadialControllerTool@Input@Data@Windows@@U1234@@?$_Default_allocator_traits@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@SAXAEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@1@QEAURadialControllerTool@Input@Data@Windows@@$$QEAU3456@@Z @ 0x18020DE5C (--$construct@URadialControllerTool@Input@Data@Windows@@U1234@@-$_Default_allocator_traits@V-$all.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(
        __int64 a1,
        __int64 a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 144LL )
  {
    std::_Default_allocator_traits<std::allocator<Windows::Data::Input::RadialControllerTool>>::construct<Windows::Data::Input::RadialControllerTool,Windows::Data::Input::RadialControllerTool>(
      a1,
      a3,
      i);
    a3 = (Windows::Data::Input::RadialControllerTool *)((char *)a3 + 144);
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(a3, a3);
  return a3;
}
