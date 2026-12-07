/*
 * XREFs of ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ
 *     _CServiceModule::CServiceModule_::_1_::dtor$4
 * Callees:
 *     ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z
 */

void __fastcall std::unique_ptr<ControllerDetector>::~unique_ptr<ControllerDetector>(ControllerDetector **a1)
{
  if ( *a1 )
  {
    std::default_delete<ControllerDetector>::operator()((__int64)a1, *a1);
  }
}
