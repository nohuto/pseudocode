/*
 * XREFs of ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801104D4
 * Callers:
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$2 @ 0x1803B96A5 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::GetVirtualKeysForCurrentApp_::_1_::dtor$0 @ 0x1803BE163 (_InputGlobalToolHandler--GetVirtualKeysForCurrentApp_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$1 @ 0x1803BEA07 (_InputGlobalToolHandler--ExecuteCommand_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>(
        __int64 a1)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a1);
}
