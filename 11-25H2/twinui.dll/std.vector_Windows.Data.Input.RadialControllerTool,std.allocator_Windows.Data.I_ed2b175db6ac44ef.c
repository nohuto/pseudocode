/*
 * XREFs of ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$2
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$1
 *     _InputGlobalToolHandler::GetVirtualKeysForCurrentApp_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>(
        __int64 a1)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a1);
}
