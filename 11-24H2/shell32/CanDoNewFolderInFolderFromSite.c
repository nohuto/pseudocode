/*
 * XREFs of CanDoNewFolderInFolderFromSite @ 0x1801AC2A8
 * Callers:
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801AC280 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1804C2238 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F624 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x180149750 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanDoNewFolderInFolderFromSite(struct IUnknown *a1, const struct _GUID *a2)
{
  unsigned int v2; // ebx
  struct IShellItem *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( (int)IUnknown_QueryCurrentItem(a1, a2, (void **)&v4) >= 0 )
  {
    v2 = CanDoNewFolderInFolder(v4);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
