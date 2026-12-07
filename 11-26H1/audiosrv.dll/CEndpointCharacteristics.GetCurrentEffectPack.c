/*
 * XREFs of ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 * Callers:
 *     ?GetCurrentEffectPackDescriptorForEndpoint@CPolicyConfig@@QEAAJPEBGPEAUEffectPackDescriptor@@@Z
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 * Callees:
 *     <none>
 */

HANDLE *__fastcall CEndpointCharacteristics::GetCurrentEffectPack(_RTL_CRITICAL_SECTION *a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = a1 + 8;
  EnterCriticalSection(a1 + 8);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return &a1[9].LockSemaphore;
}
