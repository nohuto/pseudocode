/*
 * XREFs of ?StopControllerWatcher@CServiceModule@@QEAAXXZ @ 0x180027424
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z @ 0x18002F4E8 (-reset@-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@QEAA.c)
 */

void __fastcall CServiceModule::StopControllerWatcher(void **this)
{
  std::unique_ptr<ControllerDetector>::reset(this + 82, 0LL);
  SH<void *,SH_HANDLE>::Reset(this + 22);
}
