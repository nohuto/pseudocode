/*
 * XREFs of ?DetachFromChannel@CHolographicComposition@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DwmHolographicCompositionRemove_@CompositorTracing@@QEAAXXZ
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicComposition::DetachFromChannel(CHolographicComposition *this, struct CChannelContext *a2)
{
  __int64 v2; // rdi
  CompositorTracing *v5; // rcx
  CHolographicInteropTaskQueue *v6; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 && *((_BYTE *)this + 124) && *(_BYTE *)(v2 + 240) )
  {
    *(_BYTE *)(v2 + 240) = 0;
    if ( CompositorTracing::IsEnabled() )
    {
      CompositorTracing::Instance();
      CompositorTracing::DwmHolographicCompositionRemove_(v5);
    }
    v6 = *(CHolographicInteropTaskQueue **)(v2 + 48);
    if ( v6 )
    {
      CHolographicInteropTaskQueue::PostMessageW(
        v6,
        10,
        (_SLIST_ENTRY *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  CNotificationResource::DetachFromChannel(this, a2);
}
