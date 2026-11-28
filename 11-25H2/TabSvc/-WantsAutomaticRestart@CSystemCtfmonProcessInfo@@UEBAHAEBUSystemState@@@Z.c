/*
 * XREFs of ?WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180027FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
_BOOL8 __fastcall CSystemCtfmonProcessInfo::WantsAutomaticRestart(
        CCtfmonProcessInfo *this,
        const struct SystemState *a2)
{
  return CCtfmonProcessInfo::ShouldRun(this, a2);
}
