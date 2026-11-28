/*
 * XREFs of ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z @ 0x18001BA0C
 * Callers:
 *     ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ @ 0x18001B5B0 (--1-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?StartControllerWatcher@CServiceModule@@QEAA_NXZ @ 0x18002568C (-StartControllerWatcher@CServiceModule@@QEAA_NXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??1ControllerDetector@@QEAA@XZ @ 0x180035A4C (--1ControllerDetector@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<ControllerDetector>::operator()(__int64 a1, ControllerDetector *a2)
{
  if ( a2 )
  {
    ControllerDetector::~ControllerDetector(a2);
    operator delete(a2);
  }
}
