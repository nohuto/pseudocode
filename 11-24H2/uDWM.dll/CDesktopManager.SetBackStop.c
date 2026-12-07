/*
 * XREFs of ?SetBackStop@CDesktopManager@@SAXPEAVCAccent@@@Z
 * Callers:
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?ToggleLockBackstopImpl@CAnalogCompositorManager@@AEAAJ_N@Z
 */

void __fastcall CDesktopManager::SetBackStop(struct CAccent *a1)
{
  CAnalogCompositorManager *Instance; // rax

  *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 25) = a1;
  Instance = CAnalogCompositorManager::GetInstance();
  CAnalogCompositorManager::ToggleLockBackstopImpl(Instance, a1 != 0LL);
}
