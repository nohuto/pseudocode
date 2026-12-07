/*
 * XREFs of ??$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_K0AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Uninitialized_copy_n<Windows::Data::Input::RadialControllerTool *>(
        struct Windows::Data::Input::RadialControllerTool *a1,
        __int64 a2,
        void **a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(a3, a1);
    a3 += 18;
    a1 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a1 + 144);
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
    (Windows::Data::Input::RadialControllerTool *)a3,
    (Windows::Data::Input::RadialControllerTool *)a3);
  return a3;
}
