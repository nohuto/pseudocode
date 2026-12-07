/*
 * XREFs of VfMajorInit
 * Callers:
 *     ViIovPluginUnload
 * Callees:
 *     memset_0
 */

void *VfMajorInit()
{
  return memset_0(&ViMajorVerifierRoutines, 0, 0xB40uLL);
}
