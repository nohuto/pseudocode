/*
 * XREFs of PipUpdateSetupInProgressCallback
 * Callers:
 *     <none>
 * Callees:
 *     PipUpdateSetupInProgressNotify
 */

void __fastcall PipUpdateSetupInProgressCallback(void *a1)
{
  PipUpdateSetupInProgressNotify(a1, 1);
}
