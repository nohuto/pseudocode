/*
 * XREFs of ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ @ 0x18001B5B0
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$4 @ 0x180036E69 (_CServiceModule--CServiceModule_--_1_--dtor$4.c)
 * Callees:
 *     ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z @ 0x18001BA0C (--R-$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<ControllerDetector>::~unique_ptr<ControllerDetector>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<ControllerDetector>::operator()();
  return result;
}
