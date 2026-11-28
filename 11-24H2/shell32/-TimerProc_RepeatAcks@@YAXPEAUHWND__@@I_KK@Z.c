/*
 * XREFs of ?TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z @ 0x1804CD430
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z @ 0x1804CDE1C (-_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z.c)
 */

void __fastcall TimerProc_RepeatAcks(HWND a1)
{
  HWND DDEPartnerWindow; // rax

  if ( g_hwndDde )
  {
    DDEPartnerWindow = _GetDDEPartnerWindow((HCONV)g_hwndDde);
    if ( DDEPartnerWindow )
      PostMessageW(DDEPartnerWindow, 0x3E4u, g_hwndDde, 0LL);
  }
}
