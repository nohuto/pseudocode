/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x18023FA1C
 * Callers:
 *     _std::_Uninitialized_copy_n_Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::dtor$0 @ 0x1803BE14E (_std--_Uninitialized_copy_n_Windows--Data--Input--RadialControllerTool___std--allocator_Windows-.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>::~_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool **a1)
{
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(*a1, a1[1]);
}
