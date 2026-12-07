/*
 * XREFs of ?GetDesktopThumbnail@CDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?FreezeDesktopThumbnail@CDesktopThumbnail@@SAJPEAVCWindowData@@_N@Z
 *     ?OnTransitionWindow@CAppArrangementDelayed@@UEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 *     ?OnTransitionWindow@CVirtualDesktopSwitch@@EEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CDesktopThumbnail@@KAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopThumbnail::GetDesktopThumbnail(struct CDesktopThumbnail **a1)
{
  unsigned __int32 v1; // ebx
  signed __int32 v3; // eax

  *a1 = 0LL;
  v1 = 0;
  if ( CDesktopThumbnail::s_pThumbnailNoRef )
  {
    *a1 = CDesktopThumbnail::s_pThumbnailNoRef;
    if ( CDesktopThumbnail::s_pThumbnailNoRef )
    {
      CMILRefCountBase::AddRef(CDesktopThumbnail::s_pThumbnailNoRef);
    }
  }
  else
  {
    v3 = CDesktopThumbnail::Create(a1);
    v1 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xDEu, 0LL);
    }
    else
    {
      *a1 = CDesktopThumbnail::s_pThumbnailNoRef;
    }
  }
  return v1;
}
