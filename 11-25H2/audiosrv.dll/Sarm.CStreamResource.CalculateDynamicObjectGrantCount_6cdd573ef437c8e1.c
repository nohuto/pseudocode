/*
 * XREFs of ?CalculateDynamicObjectGrantCount@CStreamResource@Sarm@@QEBAII@Z
 * Callers:
 *     ?GrantAvailableObjects@CStreamResource@Sarm@@QEAAXXZ
 *     ?HandleAppVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?ProcessDynamicObjectCountChange@CStreamResource@Sarm@@QEAAJIIAEA_J@Z
 * Callees:
 *     ?CalculateDynamicObjectGrantCount@CStreamResource@Sarm@@QEBAIII@Z
 *     ?GetAvailableDynamicObjectCount@CStreamResource@Sarm@@QEBAIXZ
 */

__int64 __fastcall Sarm::CStreamResource::CalculateDynamicObjectGrantCount(
        Sarm::CEndpointResourcePool **this,
        unsigned int a2)
{
  unsigned int AvailableDynamicObjectCount; // eax

  AvailableDynamicObjectCount = Sarm::CStreamResource::GetAvailableDynamicObjectCount(this);
  return Sarm::CStreamResource::CalculateDynamicObjectGrantCount((__int64)this, a2, AvailableDynamicObjectCount);
}
