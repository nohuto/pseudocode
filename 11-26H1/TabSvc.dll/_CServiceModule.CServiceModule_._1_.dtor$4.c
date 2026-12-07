/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ
 */

void __fastcall CServiceModule::CServiceModule_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::unique_ptr<ControllerDetector>::~unique_ptr<ControllerDetector>((ControllerDetector **)(*(_QWORD *)(a2 + 48)
                                                                                             + 656LL));
}
