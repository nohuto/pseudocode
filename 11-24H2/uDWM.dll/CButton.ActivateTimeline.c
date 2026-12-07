/*
 * XREFs of ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 * Callers:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?Restart@CTimelineBase@@QEAAXN@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CButton::ActivateTimeline(struct CVisual *a1, CTimelineBase **a2, double a3, float a4, int a5)
{
  unsigned int v5; // ebx
  CBaseObject *v8; // rax
  CTimelineBase *v9; // rax

  v5 = 0;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer((__int64)a1, &UdwmAnimation_Start, 7LL);
  }
  if ( *a2 )
  {
    CTimelineBase::Restart(*a2, a3);
    return v5;
  }
  v8 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v8 )
  {
    *a2 = 0LL;
    goto LABEL_10;
  }
  v9 = (CTimelineBase *)CTimeline<float>::CTimeline<float>(v8, a3, a4, *(float *)&a5, 0);
  *a2 = v9;
  if ( !v9 )
  {
LABEL_10:
    v5 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1D2u, 0LL);
    return v5;
  }
  CDesktopManager::RegisterForGlobalTimeChangeNotification(a1);
  return v5;
}
