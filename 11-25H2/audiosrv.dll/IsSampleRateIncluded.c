/*
 * XREFs of IsSampleRateIncluded
 * Callers:
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAUIAudioEndpointInfo@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     GetSupportedFormat
 * Callees:
 *     <none>
 */

char __fastcall IsSampleRateIncluded(int a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v3; // eax

  v3 = 0;
  if ( !a3 )
  {
    return 0;
  }
  while ( *a2 != a1 )
  {
    ++v3;
    ++a2;
    if ( v3 >= a3 )
    {
      return 0;
    }
  }
  return 1;
}
