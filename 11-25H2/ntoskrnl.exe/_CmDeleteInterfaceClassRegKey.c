/*
 * XREFs of _CmDeleteInterfaceClassRegKey
 * Callers:
 *     _CmDeleteInterfaceClassWorker
 * Callees:
 *     _CmDeleteCommonClassRegKey
 */

__int64 __fastcall CmDeleteInterfaceClassRegKey(__int64 a1, const WCHAR *a2, int a3)
{
  if ( !a3 || (a3 & 0xFFFFFCBF) != 0 )
  {
    return 3221225485LL;
  }
  else
  {
    return CmDeleteCommonClassRegKey(a1, a2, a3);
  }
}
