/*
 * XREFs of ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsOverpanning(RudeWindowWin32Functions *this, HWND a2)
{
  return GetPropW(a2, (LPCWSTR)0xA91D) != 0LL;
}
