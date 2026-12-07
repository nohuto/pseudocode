/*
 * XREFs of ?AddHolographicComposition@CHolographicManager@@QEAA_NPEAVCHolographicComposition@@@Z
 * Callers:
 *     ?ProcessCreate@CHolographicComposition@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICCOMPOSITION_CREATE@@@Z
 * Callees:
 *     ?DwmHolographicCompositionAdd_@CompositorTracing@@QEAAXXZ
 *     ?EnsureHolographicClient@CHolographicManager@@AEAAJXZ
 *     ?InitializeClient@CHolographicManager@@AEAAXXZ
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

bool __fastcall CHolographicManager::AddHolographicComposition(
        CHolographicManager *this,
        struct CHolographicComposition *a2)
{
  CompositorTracing *v5; // rcx
  bool v6; // zf

  if ( *((_BYTE *)this + 240) )
  {
    return 0;
  }
  if ( (int)CHolographicManager::EnsureHolographicClient(this) >= 0 )
  {
    *((_BYTE *)this + 240) = CHolographicInteropTaskQueue::PostMessageW(
                               *((CHolographicInteropTaskQueue **)this + 6),
                               9,
                               (_SLIST_ENTRY *)(((unsigned __int64)a2 + 80) & -(__int64)(a2 != 0LL)),
                               0LL,
                               0LL,
                               0LL,
                               0LL);
    if ( CompositorTracing::IsEnabled() )
    {
      CompositorTracing::Instance();
      CompositorTracing::DwmHolographicCompositionAdd_(v5);
    }
    v6 = *((_BYTE *)this + 240) == 0;
    *((_DWORD *)this + 16) = -6;
    if ( !v6 )
    {
      CHolographicManager::InitializeClient((RTL_SRWLOCK *)this);
    }
  }
  return *((_BYTE *)this + 240);
}
