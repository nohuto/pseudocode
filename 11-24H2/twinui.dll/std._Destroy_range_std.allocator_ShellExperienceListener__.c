/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ
 *     _std::vector_ShellExperienceListener_std::allocator_ShellExperienceListener___::_Emplace_reallocate_ShellExperienceListener__::_1_::catch$0
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ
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
