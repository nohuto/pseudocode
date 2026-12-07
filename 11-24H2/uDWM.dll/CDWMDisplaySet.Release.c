/*
 * XREFs of ?Release@CDWMDisplaySet@@QEBAXXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ??1CDWMDisplaySet@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CDWMDisplaySet::Release(CDWMDisplaySet *this)
{
  const struct std::nothrow_t *v2; // rdx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      CDWMDisplaySet::~CDWMDisplaySet(this);
      CDisplayBlackCurtainAnimatedVisual::operator delete(this, v2);
    }
  }
}
