/*
 * XREFs of ?AposRegisteredAsSfxMfxEfx@EffectPackConfiguration@@QEBA_NXZ
 * Callers:
 *     ?CreateGlobalEffectPackConfiguration@EffectPackConfiguration@@SAJU_GUID@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     <none>
 */

char __fastcall EffectPackConfiguration::AposRegisteredAsSfxMfxEfx(EffectPackConfiguration *this)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)this + 328)
    || *((_DWORD *)this + 336)
    || *((_DWORD *)this + 344)
    || *((_DWORD *)this + 352)
    || *((_DWORD *)this + 360) )
  {
    return 1;
  }
  return result;
}
