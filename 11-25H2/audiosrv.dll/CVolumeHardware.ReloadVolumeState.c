/*
 * XREFs of ?ReloadVolumeState@CVolumeHardware@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 */

// attributes: thunk
void __fastcall CVolumeHardware::ReloadVolumeState(CVolumeHardware *this)
{
  CVolumeHardware::ReadChannelLevelsFromHardware(this);
}
