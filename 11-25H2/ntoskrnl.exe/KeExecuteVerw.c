/*
 * XREFs of KeExecuteVerw
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     PoIdle
 *     PpmIdleDefaultExecute
 * Callees:
 *     <none>
 */

void KeExecuteVerw()
{
  __asm { verw    word ptr gs:0B02Ah }
}
