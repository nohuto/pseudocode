/*
 * XREFs of ?ResultFromKnownError@@YAJK@Z @ 0x180105A4C
 * Callers:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x180375CA0 (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromKnownError(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
      return (unsigned __int16)a1 | 0x80070000;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)a1;
}
