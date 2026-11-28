/*
 * XREFs of ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x1801BB508
 * Callers:
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180083440 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1801DDAD4 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPerfTrackProvider::SetExplorerReadyCallback(CPerfTrackProvider *this, HWND a2, UINT a3)
{
  *((_QWORD *)this + 13) = a2;
  *((_DWORD *)this + 28) = a3;
  if ( a2 )
  {
    if ( *((_DWORD *)this + 23) )
    {
      *((_DWORD *)this + 23) = 0;
      PostMessageW(a2, a3, 0LL, 0LL);
    }
  }
}
