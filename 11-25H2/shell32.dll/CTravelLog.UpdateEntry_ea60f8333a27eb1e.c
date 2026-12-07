/*
 * XREFs of ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z
 * Callees:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z
 */

__int64 __fastcall CTravelLog::UpdateEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  return CTravelLog::UpdateEntry((CTravelLog *)((char *)this + 16), a2, a3, 0);
}
