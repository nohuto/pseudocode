/*
 * XREFs of ?ResultFromKnownError@@YAJK@Z
 * Callers:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromKnownError(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
    {
      return (unsigned __int16)a1 | 0x80070000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)a1;
}
