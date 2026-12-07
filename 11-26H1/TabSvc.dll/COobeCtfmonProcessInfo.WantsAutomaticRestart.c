/*
 * XREFs of ?WantsAutomaticRestart@COobeCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COobeCtfmonProcessInfo::WantsAutomaticRestart(
        COobeCtfmonProcessInfo *this,
        const struct SystemState *a2)
{
  return *((unsigned int *)a2 + 3);
}
