/*
 * XREFs of ?GetMenuInfo@CTrackShellMenu@@UEAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z
 * Callers:
 *     ?GetMenuInfo@CTrackShellMenu@@W7EAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTrackShellMenu::GetMenuInfo(
        CTrackShellMenu *this,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)this + 5);
  if ( v5 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IShellMenuCallback **, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v5 + 32LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  }
  else
  {
    return 2147500037LL;
  }
}
