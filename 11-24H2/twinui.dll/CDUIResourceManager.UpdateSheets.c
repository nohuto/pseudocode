/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 *     ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

__int64 __fastcall CDUIResourceManager::UpdateSheets(
        HWND *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::Element *a3)
{
  __int64 result; // rax
  struct DirectUI::DUIXmlParser *v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  result = CDUIResourceManager::ReloadParser(this, a2, &v5);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)v5);
      return DirectUI::DUIXmlParser::UpdateSheets((__int64)v5, (__int64)a3);
    }
  }
  return result;
}
