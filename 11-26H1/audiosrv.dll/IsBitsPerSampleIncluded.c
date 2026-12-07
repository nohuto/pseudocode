/*
 * XREFs of IsBitsPerSampleIncluded
 * Callers:
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAUIAudioEndpointInfo@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     GetSupportedFormat
 * Callees:
 *     <none>
 */

char __fastcall IsBitsPerSampleIncluded(_WORD *a1)
{
  __int64 i; // rdx

  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    if ( word_1801A78C0[2 * i] == *a1 && word_1801A78C0[2 * i + 1] == a1[1] )
    {
      return 1;
    }
  }
  return 0;
}
