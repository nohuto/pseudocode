/*
 * XREFs of ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolder::get_Self(CFolder *this, struct FolderItem **a2)
{
  int SafeForScripting; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  const ITEMIDLIST *ID; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  struct Folder *v10; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 16);
    v10 = 0LL;
    if ( (unsigned int)ILIsEmpty(v5) )
    {
      v10 = (struct Folder *)this;
      (*(void (__fastcall **)(CFolder *))(*(_QWORD *)this + 8LL))(this);
    }
    else
    {
      SafeForScripting = CFolder::_ParentFolder(this, &v10);
      if ( SafeForScripting < 0 )
      {
        *a2 = 0LL;
        return (unsigned int)SafeForScripting;
      }
    }
    ID = ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    SafeForScripting = CFolderItem_Create((struct CFolder *)v10, ID, a2);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
    {
      SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2, v7, v8);
    }
    ((void (__fastcall *)(struct Folder *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)SafeForScripting;
}
