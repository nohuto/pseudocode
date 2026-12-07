/*
 * XREFs of ?GetD2D1InteropDevice@CDesktopManager@@SAPEAUID2D1Device@@XZ
 * Callers:
 *     ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 */

struct ID2D1Device *CDesktopManager::GetD2D1InteropDevice(void)
{
  CGraphicsDeviceManager *v0; // rbx
  int v1; // eax
  __int64 v2; // rcx

  v0 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v1 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v0);
  v2 = 0LL;
  if ( v1 >= 0 )
  {
    return (struct ID2D1Device *)*((_QWORD *)v0 + 4);
  }
  return (struct ID2D1Device *)v2;
}
