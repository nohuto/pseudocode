/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x180245720
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800F7450 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x180245740 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$0 @ 0x1803B8EFF (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180108288 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 */

CBacklightController *__fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(
        CBacklightController **a1)
{
  CBacklightController *v1; // rcx
  CBacklightController *result; // rax

  v1 = *a1;
  if ( v1 )
    return CBacklightController::`scalar deleting destructor'(v1);
  return result;
}
