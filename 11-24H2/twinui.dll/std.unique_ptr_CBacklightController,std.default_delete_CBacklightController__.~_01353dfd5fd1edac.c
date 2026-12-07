/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ
 *     ??1InputGlobalToolHandler@@QEAA@XZ
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$0
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z
 */

CBacklightController *__fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(
        CBacklightController **a1)
{
  CBacklightController *v1; // rcx
  CBacklightController *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CBacklightController::`scalar deleting destructor'(v1);
  }
  return result;
}
