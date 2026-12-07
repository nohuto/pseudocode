/*
 * XREFs of ?IsFormatSupportedOnHostConnector@AudioEndpointInfo@@UEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 */

char __fastcall AudioEndpointInfo::IsFormatSupportedOnHostConnector(
        _RTL_CRITICAL_SECTION **this,
        const struct WAVEFORMATEXTENSIBLE *a2)
{
  return EffectPack::IsFormatSupportedOnHostConnector(this[1], a2);
}
