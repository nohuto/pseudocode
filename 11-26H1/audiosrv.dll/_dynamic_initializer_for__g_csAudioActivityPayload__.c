/*
 * XREFs of _dynamic_initializer_for__g_csAudioActivityPayload__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_csAudioActivityPayload__()
{
  InitializeCriticalSectionEx(&g_csAudioActivityPayload, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csAudioActivityPayload__);
}
