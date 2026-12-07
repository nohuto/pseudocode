/*
 * XREFs of ?IsPrimaryProfileRenderProcessingMode@CBtAudioResourceManager@@UEAA_NU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0
 */

bool __fastcall CBtAudioResourceManager::IsPrimaryProfileRenderProcessingMode(
        CBtAudioResourceManager *this,
        struct _GUID *a2)
{
  return memcmp_0(a2, &xmmword_1801A0230, 0x10uLL) == 0;
}
