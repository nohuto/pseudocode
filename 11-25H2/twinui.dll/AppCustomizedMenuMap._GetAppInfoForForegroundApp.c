/*
 * XREFs of ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___
 */

_QWORD *__fastcall AppCustomizedMenuMap::_GetAppInfoForForegroundApp(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 ModernAppWindow; // rbx
  __int64 *v6; // r8
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  ModernAppWindow = 0LL;
  if ( (unsigned int)IsShellFrameWindow(a3) )
  {
    ModernAppWindow = GetModernAppWindow(v9);
    if ( !ModernAppWindow )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        1539,
        "GetModernAppWindow: for 0x%08x is null",
        v9);
    }
  }
  v6 = *(__int64 **)(a1 + 8);
  v8[0] = &v9;
  v8[1] = ModernAppWindow;
  std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___(
    a2,
    *v6,
    (__int64)v6,
    (__int64)v8);
  return a2;
}
