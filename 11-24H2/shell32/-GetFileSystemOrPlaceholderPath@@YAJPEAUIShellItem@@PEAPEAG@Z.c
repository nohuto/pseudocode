/*
 * XREFs of ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800F782C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180029818 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800F7918 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x1800F7D88 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetFileSystemOrPlaceholderPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  ULONG pulRet; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  if ( IsFileSystemItem(a1) )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147647488LL,
             a2);
  pulRet = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &pulRet) >= 0 && (pulRet & 2) == 0 )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147647488LL,
             a2);
  return v4;
}
