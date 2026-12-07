/*
 * XREFs of ?Update@CLibrariesFolderBase@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 */

__int64 __fastcall CLibrariesFolderBase::Update(
        CLibrariesFolderBase *this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-258h] BYREF
  WCHAR v10[264]; // [rsp+50h] [rbp-248h] BYREF

  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 1) + 88LL))(
         (char *)this - 8,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = DisplayNameOfW(v9, a3, 0x8001u, v10, 0x104u);
    if ( v7 >= 0 )
    {
      v7 = IShellFolder_ParseDisplayName(v9, 0LL, (__int64)a2, (__int64)v10, 0LL, (__int64)a4, 0LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
