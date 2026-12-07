/*
 * XREFs of ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 * Callers:
 *     CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___
 * Callees:
 *     ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?Create@CHolographicInteropTarget@@SAJPEAVCComposition@@PEAU_LUID@@PEAPEAV1@@Z
 *     ?HolographicInteropTargetCreated_@CompositorTracing@@QEAAXAEBU_LUID@@@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

__int64 __fastcall CHolographicManager::EnsureInteropRenderTarget(struct CComposition **this)
{
  unsigned int v1; // edi
  struct _LUID *v2; // rsi
  struct CHolographicInteropTarget **v4; // r14
  signed __int32 v5; // eax
  CHolographicInteropTaskQueue *v6; // rcx
  CompositorTracing *v7; // rcx

  v1 = 0;
  v2 = (struct _LUID *)((char *)this + 68);
  if ( (*((_DWORD *)this + 17) || *((_DWORD *)this + 18)) && *((_BYTE *)this + 240) )
  {
    v4 = this + 4;
    if ( !this[4] )
    {
      v5 = CHolographicInteropTarget::Create(this[3], v2, v4);
      v1 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x3DBu, 0LL);
      }
      else
      {
        CRenderTarget::AddToRenderTargetManager(*v4);
        v6 = this[6];
        if ( v6 && *((_BYTE *)this + 240) )
        {
          CHolographicInteropTaskQueue::PostMessageW(v6, 20, (_SLIST_ENTRY *)*v4, 0LL, 0LL, 0LL, 0LL);
        }
        if ( CompositorTracing::IsEnabled() )
        {
          CompositorTracing::Instance();
          CompositorTracing::HolographicInteropTargetCreated_(v7, v2);
        }
      }
    }
  }
  else
  {
    v1 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x3D6u, 0LL);
  }
  return v1;
}
