/*
 * XREFs of BgpTxtDestroyRegion
 * Callers:
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFwLibraryDisable
 * Callees:
 *     BgpFwFreeMemory
 *     BgpGxRectangleDestroy
 *     BgpTxtCacheDestroy
 */

void __fastcall BgpTxtDestroyRegion(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( a1 && (*(_DWORD *)(a1 + 72) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
    {
      BgpGxRectangleDestroy(v2);
    }
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 )
    {
      BgpGxRectangleDestroy(v3);
    }
    if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
    {
      BgpTxtCacheDestroy();
    }
    BgpFwFreeMemory(a1);
  }
}
