/*
 * XREFs of KeForceEnableNx
 * Callers:
 *     HalpInterruptSetProcessorStartContext
 * Callees:
 *     <none>
 */

char KeForceEnableNx()
{
  return KiNxForceEnable;
}
