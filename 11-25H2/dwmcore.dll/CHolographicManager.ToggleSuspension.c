/*
 * XREFs of ?ToggleSuspension@CHolographicManager@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DwmHolographicSuspendRequest_@CompositorTracing@@QEAAX_N@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::ToggleSuspension(CHolographicManager *this, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  CompositorTracing *v4; // rcx
  CHolographicInteropTaskQueue *v5; // rcx

  v2 = a2;
  if ( a2 != *((_BYTE *)this + 241) )
  {
    if ( CompositorTracing::IsEnabled() )
    {
      CompositorTracing::Instance();
      CompositorTracing::DwmHolographicSuspendRequest_(v4, v2);
    }
    v5 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
    *((_BYTE *)this + 241) = v2;
    if ( v5 )
    {
      CHolographicInteropTaskQueue::PostMessageW(v5, 27, 0LL, (void *)v2, 0LL, 0LL, 0LL);
    }
  }
}
