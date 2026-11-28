/*
 * XREFs of ?_Delete@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@AEAAXXZ @ 0x180028B10
 * Callers:
 *     ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ @ 0x18001CCE8 (--1-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CD9C (--1CServiceModule@@UEAA@XZ.c)
 *     ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z @ 0x18002F4E8 (-reset@-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@QEAA.c)
 * Callees:
 *     ??1ControllerDetector@@QEAA@XZ @ 0x180036DE0 (--1ControllerDetector@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<ControllerDetector>::_Delete(ControllerDetector **a1)
{
  ControllerDetector *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    ControllerDetector::~ControllerDetector(*a1);
    operator delete(v1);
  }
}
