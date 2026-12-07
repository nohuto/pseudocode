/*
 * XREFs of ?ResetJourneyState@CTravelLog@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::ResetJourneyState(CTravelLog *this)
{
  *((_DWORD *)this + 12) = 0;
  return 0LL;
}
