/*
 * XREFs of ??$construct@URadialControllerTool@Input@Data@Windows@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@SAXAEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@1@QEAURadialControllerTool@Input@Data@Windows@@AEBU3456@@Z
 * Callers:
 *     ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Default_allocator_traits<std::allocator<Windows::Data::Input::RadialControllerTool>>::construct<Windows::Data::Input::RadialControllerTool,Windows::Data::Input::RadialControllerTool const &>(
        __int64 a1,
        Windows::Data::Input::RadialControllerTool *a2,
        void **a3)
{
  return Windows::Data::Input::RadialControllerTool::RadialControllerTool(a2, a3);
}
