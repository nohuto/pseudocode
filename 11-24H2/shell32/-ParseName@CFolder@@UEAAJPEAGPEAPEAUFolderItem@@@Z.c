/*
 * XREFs of ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180552370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054EC30 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054ECF4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::ParseName(CFolder *this, unsigned __int16 *a2, struct FolderItem **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  const ITEMIDLIST *v9; // rax
  ITEMIDLIST *v10; // rbp
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v7 = *((_QWORD *)this + 13);
    pidl = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *((_QWORD *)this + 18),
           0LL,
           a2,
           0LL,
           &pidl,
           0LL);
    if ( v6 >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      if ( ID == (const struct _ITEMID_CHILD *)pidl )
      {
        v6 = CFolderItem_Create(this, ID, a3);
      }
      else
      {
        v9 = ILCombine(*((LPCITEMIDLIST *)this + 16), pidl);
        v10 = (ITEMIDLIST *)v9;
        if ( v9 )
        {
          CFolderItem_CreateFromIDList(*((HWND *)this + 18), v9, a3);
          ILFree(v10);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    if ( v6 )
    {
      *a3 = 0LL;
      return 1;
    }
  }
  return (unsigned int)v6;
}
