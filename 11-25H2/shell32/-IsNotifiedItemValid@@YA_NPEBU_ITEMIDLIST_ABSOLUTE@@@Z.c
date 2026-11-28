/*
 * XREFs of ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054BD80
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013F26C (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801365F0 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

char __fastcall IsNotifiedItemValid(LPCITEMIDLIST pidl, __int64 a2, struct IBindCtx *a3)
{
  char v4; // bl
  int AttributesFromFolderAndIDList; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v8 = 0;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(0LL, pidl, a3, 0x1000000, &v8);
  if ( AttributesFromFolderAndIDList >= 0 )
    return 1;
  if ( AttributesFromFolderAndIDList != -2147467263 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13F,
      (int)"shell\\lib\\cnotifywndproc.cpp",
      (const char *)(unsigned int)AttributesFromFolderAndIDList);
    return v4;
  }
  v8 = 0x8000;
  if ( (int)SHGetNameAndFlagsW(pidl, 0, 0LL, 0, &v8) >= 0 && (v8 & 0x8000) == 0 )
    return 1;
  return v4;
}
