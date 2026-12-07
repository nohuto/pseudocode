/*
 * XREFs of ?IsSecondaryProfileRenderProcessingMode@CBtAudioResourceManager@@UEAA_NU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0
 */

bool __fastcall CBtAudioResourceManager::IsSecondaryProfileRenderProcessingMode(
        CBtAudioResourceManager *this,
        struct _GUID *a2)
{
  return memcmp_0(a2, &xmmword_1801A0240, 0x10uLL) == 0;
}
