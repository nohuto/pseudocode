/*
 * XREFs of ?SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z
 * Callers:
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SHCreateFileSysBindCtxFromAttributes(struct IBindCtx *a1, DWORD a2, struct IBindCtx **a3)
{
  const struct _GUID *v5; // rcx
  struct _WIN32_FIND_DATAW v7; // [rsp+20h] [rbp-268h] BYREF

  memset_0(&v7.ftCreationTime, 0, 0x24CuLL);
  v7.dwFileAttributes = a2;
  return _CreateFileSysBindCtx(v5, &v7, a3);
}
