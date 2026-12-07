/*
 * XREFs of ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CTopLevelWindow::OnThumbnailRemoved(CTopLevelWindow *this, struct CVisualProxy **a2)
{
  unsigned __int32 v3; // ebx
  CContainerVisual *v4; // rcx
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v3 = 0;
  v4 = (CContainerVisual *)*((_QWORD *)this + 68);
  if ( v4 )
  {
    v5 = CContainerVisual::RemoveChild(v4, a2);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x79Du, 0LL);
    }
    else if ( *(_DWORD *)(*((_QWORD *)this + 68) + 176LL) == (*((_QWORD *)this + 60) != 0LL) )
    {
      v6 = CWindowData::NotifyRepresentationChanged(*((CWindowData **)this + 89));
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x7A4u, 0LL);
      }
    }
  }
  return v3;
}
