/*
 * XREFs of ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 * Callers:
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     IsOpenThemeDataPresent
 */

void __fastcall CTopLevelWindow::OnSettingsUpdated(CTopLevelWindow *this, char a2)
{
  int v3; // edi
  bool v5; // bp
  int v6; // r15d
  BOOLEAN v7; // al
  int v8; // r14d

  v3 = a2 & 9;
  v5 = (a2 & 4) != 0 || (a2 & 9) != 0;
  v6 = a2 & 0x40;
  v7 = IsOpenThemeDataPresent();
  v8 = v7 != 0 ? 0x1000 : 0;
  if ( v5 )
  {
    CVisual::SetDirtyFlags(this, v7 != 0 ? 2101248 : 0x200000);
  }
  if ( v3 )
  {
    CTopLevelWindow::OnWindowScaleUpdated(this);
  }
  if ( v6 )
  {
    CVisual::SetDirtyFlags(this, v8 + 0x1000000);
  }
  if ( (a2 & 0x10) != 0 )
  {
    CTopLevelWindow::OnColorizationUpdated(this);
  }
}
