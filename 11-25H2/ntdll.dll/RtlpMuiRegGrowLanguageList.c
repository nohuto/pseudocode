/*
 * XREFs of RtlpMuiRegGrowLanguageList
 * Callers:
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     RtlpMuiRegResizeLanguageList
 */

unsigned __int16 *__fastcall RtlpMuiRegGrowLanguageList(unsigned __int16 *a1)
{
  unsigned int v1; // edx

  if ( !a1 )
  {
    return 0LL;
  }
  v1 = a1[2] + 1;
  if ( v1 >= a1[3] )
  {
    return (unsigned __int16 *)RtlpMuiRegResizeLanguageList(a1, v1);
  }
  else
  {
    return a1;
  }
}
