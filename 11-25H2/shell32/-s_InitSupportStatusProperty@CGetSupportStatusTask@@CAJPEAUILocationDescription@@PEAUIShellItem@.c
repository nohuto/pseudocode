/*
 * XREFs of ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x18038CBE8
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x18038D050 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802A8610 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?AllowFullLibraryExperience@@YAHXZ @ 0x1802C8974 (-AllowFullLibraryExperience@@YAHXZ.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802CAC58 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802CAE0C (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     CanEnumerateItem @ 0x180531B84 (CanEnumerateItem.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_InitSupportStatusProperty(
        struct ILocationDescription *a1,
        struct IShellItem *a2,
        int a3,
        struct tagPROPVARIANT *a4)
{
  int v8; // esi

  if ( !(unsigned int)AllowFullLibraryExperience() || a3 && (unsigned int)IsNetworkItem(a2) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)IsUnsupportedLocation(a1) )
    {
      a4->vt = 19;
      a4->lVal = 1;
      return 0LL;
    }
  }
  a4->lVal = 0;
  a4->vt = 19;
  if ( !(unsigned int)CanEnumerateItem(a2) )
  {
    a4->lVal = 2;
    goto LABEL_12;
  }
  if ( !v8 && !(unsigned int)IsFastLocation(a2, 0) )
  {
    a4->lVal = 3;
LABEL_12:
    a4->vt = 19;
  }
  return 0LL;
}
