/*
 * XREFs of McGenEventUnregister_EtwEventUnregister
 * Callers:
 *     ?MyServiceTerminate@@YAXXZ
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EtwEventUnregister()
{
  ULONG result; // eax

  if ( !AUDIO_EVENT_PROVIDER_Context )
  {
    return 0;
  }
  result = EtwEventUnregister(AUDIO_EVENT_PROVIDER_Context);
  AUDIO_EVENT_PROVIDER_Context = 0LL;
  return result;
}
