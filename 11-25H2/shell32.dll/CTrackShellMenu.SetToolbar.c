/*
 * XREFs of ?SetToolbar@CTrackShellMenu@@UEAAJPEAUHWND__@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTrackShellMenu::SetToolbar(CTrackShellMenu *this, HWND a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v2 + 104LL))(v2, a2);
  }
  else
  {
    return 2147500033LL;
  }
}
