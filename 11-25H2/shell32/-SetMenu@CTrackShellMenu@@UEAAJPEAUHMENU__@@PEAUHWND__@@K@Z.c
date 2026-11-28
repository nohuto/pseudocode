/*
 * XREFs of ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18056E100
 * Callers:
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18056DC00 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18056E130 (-SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackShellMenu::SetMenu(CTrackShellMenu *this, HMENU a2, HWND a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, HMENU, HWND))(*(_QWORD *)v3 + 56LL))(v3, a2, a3);
  else
    return 2147500037LL;
}
