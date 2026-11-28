/*
 * XREFs of ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180013D90
 * Callers:
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x180012CAC (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180013D20 (-IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180013E30 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RudeWindowWin32Functions::GetExStyleFromWindow(RudeWindowWin32Functions *this, HWND a2)
{
  return GetWindowLongW(a2, -20);
}
