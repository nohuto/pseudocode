/*
 * XREFs of ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180283778
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x180282304 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?FindCPL@@YAPEAUHWND__@@PEAU1@PEAUCPLAPPLETID@@@Z @ 0x1802829E8 (-FindCPL@@YAPEAUHWND__@@PEAU1@PEAUCPLAPPLETID@@@Z.c)
 */

__int64 __fastcall _SwitchToControlPanelWindowAlreadyShowing(HWND a1, struct CPLAPPLETID *a2)
{
  unsigned int v2; // ebx
  HWND CPL; // rax
  HWND LastActivePopup; // rax
  HWND v5; // rdi

  v2 = 0;
  CPL = FindCPL(a1, a2);
  if ( CPL )
  {
    LastActivePopup = GetLastActivePopup(CPL);
    v5 = LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        if ( IsIconic(v5) )
          ShowWindow(v5, 9);
        else
          SetForegroundWindow(v5);
        return 1;
      }
    }
  }
  return v2;
}
