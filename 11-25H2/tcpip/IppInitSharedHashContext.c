/*
 * XREFs of IppInitSharedHashContext @ 0x14013DEAC
 * Callers:
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     <none>
 */

int IppInitSharedHashContext()
{
  unsigned __int32 v0; // ecx
  int v1; // ett
  int result; // eax

  do
  {
    v0 = 1664525 * IppRandomValue + 1013904223;
    v1 = IppRandomValue;
  }
  while ( v1 != _InterlockedCompareExchange(&IppRandomValue, v0, IppRandomValue) );
  g_37HashSeed = ((4294967294u * (unsigned __int64)v0) >> 32) + 1;
  result = BCryptOpenAlgorithmProvider(&IppMd5ProviderHandle, L"MD5", 0LL, 1u);
  if ( result >= 0 )
    return BCryptOpenAlgorithmProvider(&IppSha256ProviderHandle, L"SHA256", 0LL, 1u);
  return result;
}
