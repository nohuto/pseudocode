/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z
 *     ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 *     ?ShowError@ProgressTile@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int16 v7; // ax
  __int64 Descendent; // rbx
  __int64 String; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx

  v7 = StrToID((__int64)a2);
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v7);
  if ( Descendent )
  {
    String = DirectUI::Value::CreateString((__int64)a3, a4 & -(__int64)((unsigned __int64)a3 < 0x10000));
    v10 = String;
    if ( String )
    {
      v11 = DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, String);
      DirectUI::Value::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
