/*
 * XREFs of ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180013CD0
 * Callers:
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x180012C9C (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180013E20 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 * Callees:
 *     <none>
 */

int __fastcall RudeWindowWin32Functions::InternalGetWindowText(
        RudeWindowWin32Functions *this,
        HWND a2,
        WCHAR *a3,
        int a4)
{
  return InternalGetWindowText(a2, a3, a4);
}
