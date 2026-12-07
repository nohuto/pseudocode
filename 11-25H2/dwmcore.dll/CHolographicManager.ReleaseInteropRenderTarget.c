/*
 * XREFs of ?ReleaseInteropRenderTarget@CHolographicManager@@AEAAXXZ
 * Callers:
 *     ??1CHolographicManager@@EEAA@XZ
 *     CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 */

void __fastcall CHolographicManager::ReleaseInteropRenderTarget(CHolographicManager *this)
{
  CRenderTarget *v2; // rcx
  CHolographicInteropTaskQueue *v3; // rcx
  CResource *v4; // rcx

  v2 = (CRenderTarget *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CRenderTarget::RemoveFromRenderTargetManager(v2);
    v3 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      CHolographicInteropTaskQueue::PostMessageW(v3, 21, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    v4 = (CResource *)*((_QWORD *)this + 4);
    if ( v4 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v4);
      *((_QWORD *)this + 4) = 0LL;
    }
  }
}
