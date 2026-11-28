/*
 * XREFs of ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18054D880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18054D614 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054EC30 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553200 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_FocusedItem(CShellFolderView *this, struct FolderItem **a2)
{
  int Folder; // ebx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  Folder = CShellFolderView::_GetFolder(this);
  if ( Folder >= 0 )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
    Folder = 1;
    if ( v6 )
    {
      v7 = 0LL;
      if ( (**v6)(v6, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v7) >= 0 )
      {
        v9 = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 40LL))(
               v7,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v9) >= 0 )
        {
          v10 = 0;
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, &v10) >= 0 )
          {
            pidl = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v7 + 48LL))(v7, v10, &pidl) >= 0 )
            {
              Folder = CFolderItem_Create(*((struct CFolder **)this + 14), (const struct _ITEMID_CHILD *)pidl, a2);
              if ( Folder >= 0 )
              {
                if ( *((_DWORD *)this + 8) )
                  Folder = MakeSafeForScripting((struct IUnknown **)a2);
              }
              ILFree(pidl);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Folder;
}
