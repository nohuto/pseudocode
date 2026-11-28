/*
 * XREFs of ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18012FA50
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18022D544 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::GetDisplayNameOf(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT Folder; // ebx
  const WCHAR *FileNameW; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-48h] BYREF

  if ( a2 && *(_WORD *)a2 )
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( Folder >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(**((_QWORD **)this + 4) + 88LL))(
                             *((_QWORD *)this + 4),
                             a2,
                             a3,
                             a4);
  }
  else
  {
    ppszPath = 0LL;
    Folder = SHGetKnownFolderPath(&FOLDERID_Documents, 0x4000u, 0LL, &ppszPath);
    if ( Folder >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(ppszPath);
      else
        FileNameW = ppszPath;
      a4->uType = 0;
      Folder = SHStrDupW(FileNameW, &a4->pOleStr);
    }
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
  }
  return (unsigned int)Folder;
}
