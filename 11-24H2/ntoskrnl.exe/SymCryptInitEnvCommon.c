/*
 * XREFs of SymCryptInitEnvCommon
 * Callers:
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     SymCryptFatal
 */

__int64 __fastcall SymCryptInitEnvCommon(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // al
  const char *v5; // rcx
  __int64 result; // rax

  if ( a1 != 6750220 )
  {
    SymCryptFatal(1634756982LL, a2, a3, a4);
  }
  _InterlockedOr(&g_SymCryptFlags, 1u);
  v4 = aV1031202026050[0];
  v5 = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-07T21:50:22";
  while ( v4 )
  {
    v4 = *++v5;
  }
  result = (unsigned int)~g_SymCryptCpuFeaturesNotPresent;
  g_SymCryptCpuFeaturesPresentCheck = ~g_SymCryptCpuFeaturesNotPresent;
  return result;
}
