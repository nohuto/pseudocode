/*
 * XREFs of _std::vector_ShellExperienceListener_std::allocator_ShellExperienceListener___::_Emplace_reallocate_ShellExperienceListener__::_1_::catch$0 @ 0x1803B9CCF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x18011E654 (--$_Destroy_range@V-$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListe.c)
 */

void __fastcall __noreturn std::vector_ShellExperienceListener_std::allocator_ShellExperienceListener___::_Emplace_reallocate_ShellExperienceListener__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<ShellExperienceListener>>(
    *(ShellExperienceListener **)(a2 + 112),
    *(ShellExperienceListener **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 120)));
  throw;
}
