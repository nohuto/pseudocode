/*
 * XREFs of ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 * Callers:
 *     ??1CButton@@MEAA@XZ
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?UpdateCrossfade@CButton@@AEAAXXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

void __fastcall CButton::DeactivateTimeline(struct CVisual *this, CTimelineBase **a2)
{
  if ( *a2 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer((__int64)this, &UdwmAnimation_Stop, 7LL);
    }
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    if ( *a2 )
    {
      CTimelineBase::Release(*a2);
      *a2 = 0LL;
    }
  }
}
