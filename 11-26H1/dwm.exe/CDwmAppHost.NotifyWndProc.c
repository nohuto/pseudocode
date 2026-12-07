/*
 * XREFs of ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_NotifyWndProc@CDwmAppHost@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CollectDWMCursorTelemetry@@YAXXZ
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?OnClose@CDwmAppHost@@AEAAXXZ
 *     ?OnSettingChange@CDwmAppHost@@AEAAX_K_J@Z
 *     ?RunDiagnosticsFromHotkey@BlackScreenDiagnostics@@YAXXZ
 */

LRESULT __fastcall CDwmAppHost::NotifyWndProc(CDwmAppHost *this, HWND a2, UINT a3, WPARAM a4, const wchar_t *lParam)
{
  __int64 v5; // rbx

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      PostQuitMessage(0);
      return v5;
    case 0x10u:
      CDwmAppHost::OnClose(this);
      return v5;
    case 0x15u:
      goto LABEL_14;
    case 0x1Au:
      CDwmAppHost::OnSettingChange(this, a4, lParam);
      return v5;
  }
  if ( a3 != 786 )
  {
    if ( a3 != 794 )
    {
      return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
    }
LABEL_14:
    CDwmAppHost::LpcNotifySettingsChange(this);
    return v5;
  }
  if ( a4 )
  {
    if ( a4 == 3 )
    {
      CollectDWMCursorTelemetry();
    }
  }
  else
  {
    BlackScreenDiagnostics::RunDiagnosticsFromHotkey(this);
  }
  return v5;
}
