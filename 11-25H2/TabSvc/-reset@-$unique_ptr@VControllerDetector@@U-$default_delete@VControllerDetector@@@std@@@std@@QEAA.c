/*
 * XREFs of ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z @ 0x18002F4E8
 * Callers:
 *     ?StopControllerWatcher@CServiceModule@@QEAAXXZ @ 0x180027424 (-StopControllerWatcher@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@AEAAXXZ @ 0x180028B10 (-_Delete@-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@AE.c)
 */

void __fastcall std::unique_ptr<ControllerDetector>::reset(ControllerDetector **a1, ControllerDetector *a2)
{
  if ( a2 != *a1 )
  {
    std::unique_ptr<ControllerDetector>::_Delete(a1);
    *a1 = a2;
  }
}
