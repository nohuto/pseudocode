/*
 * XREFs of ?_Delete@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAA@XZ
 *     ??1CServiceModule@@UEAA@XZ
 *     ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z
 * Callees:
 *     ??1ControllerDetector@@QEAA@XZ
 */

__int64 __fastcall std::unique_ptr<ControllerDetector>::_Delete(ControllerDetector **a1)
{
  ControllerDetector *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ControllerDetector::~ControllerDetector(*a1);
    return operator delete((__int64)v1);
  }
  return result;
}
