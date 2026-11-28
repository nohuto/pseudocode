/*
 * XREFs of ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x18035EE50
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18035F1B4 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035E0B0 (-HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeOut(
        CControlPanelNavModuleInner *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        struct CAnimationCallback *a4)
{
  if ( a2 )
  {
    if ( *((_BYTE *)this + 274) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(
          (__int64)this,
          (__int64)&Shell32_ControlPanel_NavPane_TransitionAnimation,
          4LL);
      DirectUI::Element::SetAlpha(a2, 255);
      DirectUI::Element::SetAnimation(a2, 536871168);
      DirectUI::Element::SetAlpha(a2, 0);
      CAnimationCallback::HideElementOnAnimationComplete(a4, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(a2, -3);
    }
  }
}
