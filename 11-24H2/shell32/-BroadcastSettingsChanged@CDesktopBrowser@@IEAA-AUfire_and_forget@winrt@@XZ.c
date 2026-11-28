/*
 * XREFs of ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x1801C29B4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2 @ 0x1801EA434 (CDesktopBrowser--BroadcastSettingsChanged$_InitCoro$2.c)
 */

__int64 __fastcall CDesktopBrowser::BroadcastSettingsChanged(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = operator new(0x40uLL);
  v6 = 0;
  CDesktopBrowser::BroadcastSettingsChanged__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
