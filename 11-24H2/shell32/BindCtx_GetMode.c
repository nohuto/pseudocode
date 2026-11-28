/*
 * XREFs of BindCtx_GetMode @ 0x1805AC010
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805AAFD4 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_GetMode(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    v3 = 16;
    v4 = 0LL;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 56LL))(a1, &v3) >= 0 )
      return HIDWORD(v4);
  }
  return v1;
}
