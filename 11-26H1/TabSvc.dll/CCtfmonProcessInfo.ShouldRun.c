/*
 * XREFs of ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     ?WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCtfmonProcessInfo::ShouldRun(CCtfmonProcessInfo *this, const struct SystemState *a2)
{
  return *((_DWORD *)a2 + 3) == 0;
}
