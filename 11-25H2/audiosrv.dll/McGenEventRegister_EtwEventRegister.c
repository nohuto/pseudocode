/*
 * XREFs of McGenEventRegister_EtwEventRegister
 * Callers:
 *     ?MyServiceInitialization@@YAKPEAUSERVICE_STATUS_HANDLE__@@KPEAPEBG@Z
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwEventRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !AUDIO_EVENT_PROVIDER_Context )
  {
    return EtwEventRegister(
             &AUDIO_EVENT_PROVIDER,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &AUDIO_EVENT_PROVIDER_Context,
             &AUDIO_EVENT_PROVIDER_Context);
  }
  return result;
}
