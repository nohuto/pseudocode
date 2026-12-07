/*
 * XREFs of ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(**((_QWORD **)this + 4) + 88LL))(
                             *((_QWORD *)this + 4),
                             a2,
                             a3,
                             a4);
    }
  }
  else
  {
    ppszPath = 0LL;
    Folder = SHGetKnownFolderPath(&FOLDERID_Documents, 0x4000u, 0LL, &ppszPath);
    if ( Folder >= 0 )
    {
      if ( (a3 & 1) != 0 )
      {
        FileNameW = PathFindFileNameW(ppszPath);
      }
      else
      {
        FileNameW = ppszPath;
      }
      a4->uType = 0;
      Folder = SHStrDupW(FileNameW, &a4->pOleStr);
    }
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
    }
  }
  return (unsigned int)Folder;
}
