/*
 * XREFs of ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z
 * Callers:
 *     ?StopControllerWatcher@CServiceModule@@QEAAXXZ
 * Callees:
 *     ?_Delete@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::unique_ptr<ControllerDetector>::reset(ControllerDetector **a1, ControllerDetector *a2)
{
  __int64 result; // rax

  if ( a2 != *a1 )
  {
    result = std::unique_ptr<ControllerDetector>::_Delete(a1);
    *a1 = a2;
  }
  return result;
}
