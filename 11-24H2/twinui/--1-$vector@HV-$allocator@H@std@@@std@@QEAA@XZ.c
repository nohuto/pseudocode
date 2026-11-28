/*
 * XREFs of ??1?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x1800D71F8
 * Callers:
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1 @ 0x1803B97BF (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$1.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2 @ 0x1803B97D5 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3 @ 0x1803B97EB (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3 @ 0x1803BE347 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4 @ 0x1803BE359 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$4.c)
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0 @ 0x1803BEA19 (_InputGlobalToolHandler--_UndoRedo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<int>::~vector<int>()
{
  return std::vector<int>::_Tidy();
}
