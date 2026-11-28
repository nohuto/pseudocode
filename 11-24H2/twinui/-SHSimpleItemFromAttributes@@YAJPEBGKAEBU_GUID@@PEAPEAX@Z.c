/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802860CC
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18028698C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     GetVersionDataFromVersionResource @ 0x1803AAA54 (GetVersionDataFromVersionResource.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180286B84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(PCWSTR pszPath, DWORD a2, const struct _GUID *a3, void **a4)
{
  struct IBindCtx *v8; // rcx
  HRESULT v9; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset_0(&v12.ftCreationTime, 0, 0x24CuLL);
  pbc = 0LL;
  v12.dwFileAttributes = a2;
  v9 = _CreateFileSysBindCtx(v8, &v12, &pbc);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
  }
  return (unsigned int)v9;
}
