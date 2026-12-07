/*
 * XREFs of ?WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 */

// attributes: thunk
_BOOL8 __fastcall CSystemCtfmonProcessInfo::WantsAutomaticRestart(
        CCtfmonProcessInfo *this,
        const struct SystemState *a2)
{
  return CCtfmonProcessInfo::ShouldRun(this, a2);
}
