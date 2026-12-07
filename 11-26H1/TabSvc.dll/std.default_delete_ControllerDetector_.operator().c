/*
 * XREFs of ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z
 * Callers:
 *     ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?StartControllerWatcher@CServiceModule@@QEAA_NXZ
 * Callees:
 *     ??1ControllerDetector@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<ControllerDetector>::operator()(__int64 a1, ControllerDetector *a2)
{
  if ( a2 )
  {
    ControllerDetector::~ControllerDetector(a2);
    operator delete(a2);
  }
}
