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
  CDwmAppHost *v6; // rcx

  v5 = 0LL;
  if ( a3 == 2 )
  {
    PostQuitMessage(0);
    return v5;
  }
  if ( a3 == 16 )
  {
    CDwmAppHost::OnClose((CDwmAppHost *)(a3 - 16));
    return v5;
  }
  v6 = (CDwmAppHost *)(a3 - 21);
  if ( a3 == 21 )
  {
    goto LABEL_14;
  }
  if ( a3 == 26 )
  {
    CDwmAppHost::OnSettingChange((CDwmAppHost *)(a3 - 26), a4, lParam);
    return v5;
  }
  v6 = (CDwmAppHost *)(a3 - 786);
  if ( a3 != 786 )
  {
    if ( a3 != 794 )
    {
      return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
    }
LABEL_14:
    CDwmAppHost::LpcNotifySettingsChange(v6);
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
    BlackScreenDiagnostics::RunDiagnosticsFromHotkey(v6);
  }
  return v5;
}
