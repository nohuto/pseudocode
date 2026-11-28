/*
 * XREFs of BaseNlsDllInitialize @ 0x1800629F8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x180062A7C (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x180064C60 (NlsProcessDestroy.c)
 *     DestroySortingGlobals @ 0x180108024 (DestroySortingGlobals.c)
 *     NlsDestroyProcessCache @ 0x180119118 (NlsDestroyProcessCache.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

char __fastcall BaseNlsDllInitialize(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      DestroySortingGlobals();
      NlsProcessDestroy();
      NlsDestroyProcessCache();
    }
    return 1;
  }
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(g_pSortHash, 0, sizeof(g_pSortHash));
    memset_0(g_pSortGuidHash, 0, sizeof(g_pSortGuidHash));
    memset_0(g_pSortVersionDlls, 0, sizeof(g_pSortVersionDlls));
    return 1;
  }
  return 0;
}
