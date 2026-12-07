/*
 * XREFs of _dynamic_initializer_for__g_SpatialCrossProcessProviderRegistration__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

int dynamic_initializer_for__g_SpatialCrossProcessProviderRegistration__()
{
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1400E5418);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_SpatialCrossProcessProviderRegistration__);
}
