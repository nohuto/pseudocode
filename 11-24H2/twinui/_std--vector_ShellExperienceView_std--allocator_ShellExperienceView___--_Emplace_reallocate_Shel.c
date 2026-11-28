/*
 * XREFs of _std::vector_ShellExperienceView_std::allocator_ShellExperienceView___::_Emplace_reallocate_ShellExperienceView__::_1_::catch$0 @ 0x1803BA531
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011E96C (--$_Destroy_range@V-$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEA.c)
 */

void __fastcall __noreturn std::vector_ShellExperienceView_std::allocator_ShellExperienceView___::_Emplace_reallocate_ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<ShellExperienceView>>(*(HSTRING **)(a2 + 112), *(ShellExperienceView **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 120)));
  throw;
}
