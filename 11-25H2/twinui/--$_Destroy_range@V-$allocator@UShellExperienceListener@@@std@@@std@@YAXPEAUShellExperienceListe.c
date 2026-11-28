/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x18011E654
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x18010E534 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@AEA.c)
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z @ 0x18011E850 (--$_Emplace_reallocate@UShellExperienceListener@@@-$vector@UShellExperienceListener@@V-$allocato.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x18011EBBC (--$_Uninitialized_move@PEAUShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@.c)
 *     _std::vector_ShellExperienceListener_std::allocator_ShellExperienceListener___::_Emplace_reallocate_ShellExperienceListener__::_1_::catch$0 @ 0x1803B9CCF (_std--vector_ShellExperienceListener_std--allocator_ShellExperienceListener___--_Emplace_realloc.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18005141C (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<ShellExperienceListener>>(
        ShellExperienceListener *this,
        ShellExperienceListener *a2)
{
  ShellExperienceListener *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      ShellExperienceListener::~ShellExperienceListener(v3);
      v3 = (ShellExperienceListener *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
