/*
 * XREFs of ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803ADAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x1803AE0D8 (-_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x1803AE2E0 (-_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::GetOverlayIconIndex(CMyDocsFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  unsigned int v6; // ebx

  v6 = -2147467259;
  if ( !a2 || (unsigned int)ILIsEmpty(a2) )
    return (unsigned int)CMyDocsFolder::_GetFolderOverlayInfo(this, a3, 1);
  if ( (int)CMyDocsFolder::_GetShellIconOverlay((CMyDocsFolder *)((char *)this - 16)) >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 5)
                                                                                                + 32LL))(
                           *((_QWORD *)this + 5),
                           a2,
                           a3);
  return v6;
}
