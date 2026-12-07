/*
 * XREFs of BgpTxtClearRegion
 * Callers:
 *     BgpTxtDisplayString
 * Callees:
 *     BgpGxDrawRectangle
 */

__int64 __fastcall BgpTxtClearRegion(__int64 a1)
{
  if ( a1 && (*(_DWORD *)(a1 + 72) & 1) != 0 )
  {
    return BgpGxDrawRectangle(*(int **)(a1 + 24), (unsigned int *)a1);
  }
  else
  {
    return 3221225485LL;
  }
}
