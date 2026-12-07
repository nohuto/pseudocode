/*
 * XREFs of ?AttachSwapChain@CHolographicExclusiveView@@AEAAJPEAVCResource@@@Z
 * Callers:
 *     ?ProcessSetSwapChain@CHolographicExclusiveView@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICEXCLUSIVEVIEW_SETSWAPCHAIN@@@Z
 * Callees:
 *     ?AttachExclusiveSwapChain@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CHolographicExclusiveView::AttachSwapChain(RTL_SRWLOCK *this, struct CResource *a2)
{
  unsigned __int32 v2; // esi
  RTL_SRWLOCK *v5; // rbx
  signed __int32 v6; // eax
  CHolographicInteropTaskQueue **Ptr; // rcx

  v2 = 0;
  if ( a2 )
  {
    v5 = this + 52;
    AcquireSRWLockExclusive(this + 52);
    this[12].Ptr = a2;
    v6 = CResource::RegisterNotifier((CResource *)this, a2);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x184u, 0LL);
      ReleaseSRWLockExclusive(v5);
      this[12].Ptr = 0LL;
    }
    else
    {
      Ptr = (CHolographicInteropTaskQueue **)this[9].Ptr;
      if ( Ptr )
      {
        CHolographicManager::AttachExclusiveSwapChain(Ptr, (_SLIST_ENTRY *)this);
      }
      ReleaseSRWLockExclusive(v5);
    }
  }
  return v2;
}
