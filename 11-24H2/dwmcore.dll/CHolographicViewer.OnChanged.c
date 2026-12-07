/*
 * XREFs of ?OnChanged@CHolographicViewer@@AEAAXXZ
 * Callers:
 *     ?ProcessInitialize@CHolographicViewer@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICVIEWER_INITIALIZE@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddHolographicViewer@CHolographicManager@@QEAA_NPEAVCHolographicViewer@@@Z
 *     ?DwmHolographicViewerUpdate_@CompositorTracing@@QEAAXI@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicViewer::OnChanged(CHolographicViewer *this)
{
  __int64 v1; // rdi
  int v3; // esi
  CompositorTracing *v4; // rcx
  CHolographicInteropTaskQueue *v5; // rcx

  v1 = *((_QWORD *)this + 22);
  if ( v1 )
  {
    if ( *((_BYTE *)this + 168) )
    {
      v3 = *((_DWORD *)this + 22);
      if ( CompositorTracing::IsEnabled() )
      {
        CompositorTracing::Instance();
        CompositorTracing::DwmHolographicViewerUpdate_(v4, v3);
      }
      v5 = *(CHolographicInteropTaskQueue **)(v1 + 48);
      if ( v5 )
      {
        CHolographicInteropTaskQueue::PostMessageW(
          v5,
          25,
          (_SLIST_ENTRY *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      CHolographicManager::AddHolographicViewer(*((RTL_SRWLOCK **)this + 22), this);
      *((_BYTE *)this + 168) = 1;
    }
  }
}
