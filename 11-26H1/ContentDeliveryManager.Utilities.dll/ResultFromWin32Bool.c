/*
 * XREFs of ?ResultFromWin32Bool@@YAJH@Z
 * Callers:
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed __int32 __fastcall ResultFromWin32Bool(int a1)
{
  signed __int32 result; // eax

  result = 0;
  if ( !a1 )
  {
    return ResultFromKnownLastError();
  }
  return result;
}
