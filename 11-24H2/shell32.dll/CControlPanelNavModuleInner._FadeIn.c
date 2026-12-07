/*
 * XREFs of ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall CControlPanelNavModuleInner::_FadeIn(CControlPanelNavModuleInner *this, struct DirectUI::Element *a2)
{
  if ( a2 && *((_BYTE *)this + 274) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer((__int64)this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 3LL);
    }
    DirectUI::Element::SetAlpha((__int64)a2, 0LL);
    DirectUI::Element::SetAnimation((__int64)a2, 536871184LL);
    DirectUI::Element::SetAlpha((__int64)a2, 255LL);
  }
}
