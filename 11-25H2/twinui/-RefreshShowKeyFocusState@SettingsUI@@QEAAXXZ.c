/*
 * XREFs of ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1802E0C00
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E0DF4 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1802E305C (-_SetKeyFocusVisual@SettingsController@@AEAAXXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E4538 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ @ 0x1802E6C58 (-_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180372590 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall SettingsUI::RefreshShowKeyFocusState(SettingsUI *this)
{
  WPARAM v2; // r8
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  hWnd = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
  {
    v2 = 65537LL;
    if ( *((_BYTE *)this + 240) )
      v2 = 65538LL;
    SendMessageW(hWnd, 0x127u, v2, 0LL);
  }
}
