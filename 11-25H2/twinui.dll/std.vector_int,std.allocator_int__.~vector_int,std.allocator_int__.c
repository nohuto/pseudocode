/*
 * XREFs of ??1?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ
 * Callers:
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<int>::~vector<int>(__int64 a1)
{
  std::vector<int>::_Tidy(a1);
}
