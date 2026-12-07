/*
 * XREFs of LdrpGenRandom
 * Callers:
 *     AvrfMiniLoadDll
 *     InitSecurityCookie
 *     LdrpProcessMappedModule
 * Callees:
 *     <none>
 */

__int64 LdrpGenRandom()
{
  unsigned int i; // ecx

  if ( SharedUserData.ProcessorFeatures[28] )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      __asm { rdrand  r8 }
      if ( _CF )
      {
        return _R8;
      }
    }
  }
  return 0LL;
}
