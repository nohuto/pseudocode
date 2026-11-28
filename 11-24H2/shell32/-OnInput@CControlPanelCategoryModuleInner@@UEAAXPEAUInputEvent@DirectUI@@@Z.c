/*
 * XREFs of ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180195B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18035D6A4 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180487060 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnInput(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    if ( !*((_DWORD *)a2 + 4)
      && *((_DWORD *)a2 + 5) == 2
      && DirectUI::Element::GetAccRole(*(DirectUI::Element **)a2) == 16 )
    {
      if ( !DirectUI::Element::GetKeyWithin(this) )
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)a2 + 8) = 1;
    }
    else if ( *((_DWORD *)a2 + 4) == 1
           && *((_DWORD *)a2 + 5) == 2
           && *((_BYTE *)this + 298)
           && !*((_BYTE *)this + 297)
           && *((_QWORD *)this + 54) )
    {
      CControlPanelTypeAhead::OnInput((CControlPanelCategoryModuleInner *)((char *)this + 432), a2);
    }
    if ( !*((_BYTE *)a2 + 8) )
      DirectUI::Element::OnInput(this, a2);
  }
}
