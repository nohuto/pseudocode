/*
 * XREFs of ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 * Callees:
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z
 *     McTemplateU0q_EtwEventWriteTransfer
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
      {
        McTemplateU0q_EtwEventWriteTransfer((__int64)this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 4LL);
      }
      DirectUI::Element::SetAlpha((__int64)a2, 255LL);
      DirectUI::Element::SetAnimation((__int64)a2, 536871168LL);
      DirectUI::Element::SetAlpha((__int64)a2, 0LL);
      CAnimationCallback::HideElementOnAnimationComplete(a4, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos((__int64)a2, 4294967293LL);
    }
  }
}
