/*
 * XREFs of ?SetMinWidth@CTrackShellMenu@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTrackShellMenu::SetMinWidth(CTrackShellMenu *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 112LL))(v1);
  }
  else
  {
    return 2147500033LL;
  }
}
