/*
 * XREFs of ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 * Callers:
 *     DrvFunctionalizeDisplayConfig
 *     DrvSetDisplayConfig
 * Callees:
 *     ?ConvertDisplayConfigPathIntoExistingPathModalityAtIdx@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@II_N11PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 */

__int64 __fastcall ConvertDisplayConfigToPathModality(
        unsigned int a1,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        struct D3DKMT_GETPATHSMODALITY *a3,
        bool *a4)
{
  unsigned int v4; // esi
  bool *v5; // r15
  unsigned int i; // edi
  __int64 result; // rax

  v4 = 0;
  v5 = a4;
  for ( i = 0; i < a1; ++i )
  {
    if ( *(__int64 *)a2 < 0 )
    {
      if ( v4 >= *((unsigned __int16 *)a3 + 11) )
      {
        WdLogSingleEntry1(2LL, *((unsigned __int16 *)a3 + 11));
        result = 3221225507LL;
        WdLogGlobalForLineNumber = 14367;
        return result;
      }
      LOBYTE(a4) = 1;
      result = ConvertDisplayConfigPathIntoExistingPathModalityAtIdx(a2, v4, i, (__int64)a4, 0, 0, a3, v5);
      if ( (int)result < 0 )
      {
        return result;
      }
      ++v4;
    }
    a2 = (const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)a2 + 216);
  }
  return 0LL;
}
