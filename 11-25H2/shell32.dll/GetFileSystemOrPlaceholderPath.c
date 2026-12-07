/*
 * XREFs of ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetFileSystemOrPlaceholderPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  ULONG pulRet; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  if ( IsFileSystemItem(a1) )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147647488LL,
             a2);
  }
  pulRet = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &pulRet) >= 0 && (pulRet & 2) == 0 )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147647488LL,
             a2);
  }
  return v4;
}
