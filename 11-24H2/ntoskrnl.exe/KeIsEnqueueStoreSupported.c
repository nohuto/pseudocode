/*
 * XREFs of KeIsEnqueueStoreSupported
 * Callers:
 *     ExIsSvmPasidMsrUpdateRequiredForProcess
 * Callees:
 *     <none>
 */

char KeIsEnqueueStoreSupported()
{
  return HIBYTE(KeFeatureBits) & 1;
}
