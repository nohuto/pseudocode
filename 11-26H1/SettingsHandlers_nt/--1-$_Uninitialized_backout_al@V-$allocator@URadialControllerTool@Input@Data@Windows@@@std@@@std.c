/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801F9E98
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Construct_n_Windows::Data::Input::RadialControllerTool___const_&_Windows::Data::Input::RadialControllerTool___const_&__::_1_::dtor$1 @ 0x18028780D (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18028780D.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>::~_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool **a1)
{
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(*a1, a1[1]);
}
