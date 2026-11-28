/*
 * XREFs of ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801A5DC0
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180018FD0 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     CanDoNewFolderInFolderFromSite @ 0x1801A5DE8 (CanDoNewFolderInFolderFromSite.c)
 */

__int64 __fastcall _CanNewFolder(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  *a4 = (unsigned int)CanDoNewFolderInFolderFromSite(a1, a2) == 0 ? 2 : 0;
  return 0LL;
}
