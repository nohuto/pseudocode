/*
 * XREFs of ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180233EE0
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1801910B8 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::UpdateEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  return CTravelLog::UpdateEntry((CTravelLog *)((char *)this + 16), a2, a3, 0);
}
