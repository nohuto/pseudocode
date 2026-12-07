/*
 * XREFs of ?SetMenuToolbar@CTrackShellMenu@@UEAAJPEAUIUnknown@@K@Z
 * Callers:
 *     ?SetMenuToolbar@CTrackShellMenu@@W7EAAJPEAUIUnknown@@K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTrackShellMenu::SetMenuToolbar(CTrackShellMenu *this, struct IUnknown *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v2 + 88LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
