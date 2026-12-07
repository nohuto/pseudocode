/*
 * XREFs of ?Stop@CPenPressHoldVisual@@UEAAXXZ
 * Callers:
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall CPenPressHoldVisual::Stop(CTimelineBase **this)
{
  __int64 v2; // rcx

  CPenPressHoldVisual::StopTimer(this);
  CVisual::SetOpacity((CVisual *)this, 0.0);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v2, &UdwmPenPressHoldVisual_End, 0LL);
  }
}
