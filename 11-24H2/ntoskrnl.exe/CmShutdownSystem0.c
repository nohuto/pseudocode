/*
 * XREFs of CmShutdownSystem0
 * Callers:
 *     CmShutdownSystem
 * Callees:
 *     CmFcShutdownSystem
 */

void CmShutdownSystem0()
{
  CmFcShutdownSystem(0);
  CmpDoIdleProcessing = 0;
  CmpNoMoreTx = 1;
}
