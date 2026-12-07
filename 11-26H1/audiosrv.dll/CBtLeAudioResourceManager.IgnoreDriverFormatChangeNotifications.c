/*
 * XREFs of ?IgnoreDriverFormatChangeNotifications@CBtLeAudioResourceManager@@WCFA@EAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasSupportedChannelMasks@CSpatialAudioTechHRTF@@MEBA_NXZ
 */

bool __fastcall CBtLeAudioResourceManager::IgnoreDriverFormatChangeNotifications(__int64 a1)
{
  return CSpatialAudioTechHRTF::HasSupportedChannelMasks((CSpatialAudioTechHRTF *)(a1 - 592));
}
