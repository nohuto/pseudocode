/*
 * XREFs of ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180027B44
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180027ABC (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180029404 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180029818 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180462020 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18046315C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DisplayNameOfFolder(IUnknown *a1, unsigned int a2, unsigned __int16 *a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  ppidl = 0LL;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetNameAndFlagsW(ppidl, a2, a3, 0x104u, 0LL);
    ILFree(ppidl);
  }
  return (unsigned int)v5;
}
