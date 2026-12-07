/*
 * XREFs of ?OnChanged@CHolographicDisplay@@AEAAXXZ
 * Callers:
 *     ?ProcessCreate@CHolographicDisplay@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICDISPLAY_CREATE@@@Z
 *     ?ProcessSetDebugOverlayFlags@CHolographicDisplay@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICDISPLAY_SETDEBUGOVERLAYFLAGS@@@Z
 *     ?ProcessSetFlags@CHolographicDisplay@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICDISPLAY_SETFLAGS@@@Z
 * Callees:
 *     ?AddHolographicDisplay@CHolographicManager@@QEAA_NPEAVCHolographicDisplay@@@Z
 *     ?DwmHolographicDisplayUpdate_@CompositorTracing@@QEAAXI@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicDisplay::OnChanged(CHolographicDisplay *this)
{
  __int64 v1; // rdi
  int v3; // esi
  CompositorTracing *v4; // rcx
  CHolographicInteropTaskQueue *v5; // rcx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    if ( *((_BYTE *)this + 132) )
    {
      v3 = *((_DWORD *)this + 24);
      if ( CompositorTracing::IsEnabled() )
      {
        CompositorTracing::Instance();
        CompositorTracing::DwmHolographicDisplayUpdate_(v4, v3);
      }
      v5 = *(CHolographicInteropTaskQueue **)(v1 + 48);
      if ( v5 )
      {
        CHolographicInteropTaskQueue::PostMessageW(
          v5,
          8,
          (_SLIST_ENTRY *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      CHolographicManager::AddHolographicDisplay(*((RTL_SRWLOCK **)this + 11), this);
      *((_BYTE *)this + 132) = 1;
    }
  }
}
