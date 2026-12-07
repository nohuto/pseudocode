/*
 * XREFs of ?WantsAutomaticRestart@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCtfmonProcessInfo::WantsAutomaticRestart(CCtfmonProcessInfo *this, const struct SystemState *a2)
{
  return (*(__int64 (__fastcall **)(CCtfmonProcessInfo *, const struct SystemState *))(*(_QWORD *)this + 8LL))(this, a2);
}
