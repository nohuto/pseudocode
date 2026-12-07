/*
 * XREFs of IsSampleRateIncluded
 * Callers:
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAUIAudioEndpointInfo@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     GetSupportedFormat
 * Callees:
 *     <none>
 */

char __fastcall IsSampleRateIncluded(int a1, __int64 a2, unsigned int a3)
{
  __int64 i; // r9

  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(a2 + 4 * i) == a1 )
    {
      return 1;
    }
  }
  return 0;
}
