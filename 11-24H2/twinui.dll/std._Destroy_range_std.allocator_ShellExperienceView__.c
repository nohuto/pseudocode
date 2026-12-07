/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z
 *     ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ
 *     _std::vector_ShellExperienceView_std::allocator_ShellExperienceView___::_Emplace_reallocate_ShellExperienceView__::_1_::catch$0
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ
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
