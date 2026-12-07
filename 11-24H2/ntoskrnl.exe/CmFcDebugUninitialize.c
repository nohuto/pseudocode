/*
 * XREFs of CmFcDebugUninitialize
 * Callers:
 *     CmFcShutdownSystem
 * Callees:
 *     KeDeregisterBugCheckReasonCallback
 */

BOOLEAN CmFcDebugUninitialize()
{
  return KeDeregisterBugCheckReasonCallback(&stru_140E62580);
}
