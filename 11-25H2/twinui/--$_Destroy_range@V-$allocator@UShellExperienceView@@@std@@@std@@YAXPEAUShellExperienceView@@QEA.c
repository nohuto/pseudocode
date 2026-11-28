/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011E68C
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800AF46C (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ @ 0x18010E460 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z @ 0x18011E9DC (--$_Emplace_reallocate@UShellExperienceView@@@-$vector@UShellExperienceView@@V-$allocator@UShell.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011EC18 (--$_Uninitialized_move@PEAUShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@Y.c)
 *     _std::vector_ShellExperienceView_std::allocator_ShellExperienceView___::_Emplace_reallocate_ShellExperienceView__::_1_::catch$0 @ 0x1803B9D11 (_std--vector_ShellExperienceView_std--allocator_ShellExperienceView___--_Emplace_reallocate_Shel.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x1800CF3A0 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<ShellExperienceView>>(HSTRING *this, ShellExperienceView *a2)
{
  HSTRING *v3; // rbx

  if ( this != (HSTRING *)a2 )
  {
    v3 = this;
    do
    {
      ShellExperienceView::~ShellExperienceView(v3);
      v3 += 3;
    }
    while ( v3 != (HSTRING *)a2 );
  }
}
