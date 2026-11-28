/*
 * XREFs of ?WantsAutomaticRestart@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180026CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCtfmonProcessInfo::WantsAutomaticRestart(CCtfmonProcessInfo *this, const struct SystemState *a2)
{
  return (*(__int64 (__fastcall **)(CCtfmonProcessInfo *, const struct SystemState *))(*(_QWORD *)this + 8LL))(this, a2);
}
