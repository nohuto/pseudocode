/*
 * XREFs of ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801DFEC4
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1803EE8F8 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall CMergedFldrNamespace::GetDropFolder(LPCITEMIDLIST *this)
{
  WCHAR *v1; // rbx

  v1 = (WCHAR *)this + 282;
  if ( !*((_WORD *)this + 282) )
    SHGetPathFromIDListW(this[3], v1);
  return v1;
}
