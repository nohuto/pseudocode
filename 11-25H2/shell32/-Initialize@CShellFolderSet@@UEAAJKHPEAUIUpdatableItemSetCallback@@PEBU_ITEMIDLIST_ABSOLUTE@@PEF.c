/*
 * XREFs of ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800A5C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x1800A5CF8 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ @ 0x1800A5D7C (-_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800A5DD8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 */

__int64 __fastcall CShellFolderSet::Initialize(
        CShellFolderSet *this,
        int a2,
        int a3,
        IUnknown *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const ITEMIDLIST *pidl,
        IUnknown *punk,
        __int64 a8)
{
  signed int v9; // ebx
  LPITEMIDLIST v10; // rax

  *((_DWORD *)this + 12) = a2;
  *((_QWORD *)this + 8) = a8;
  *((_DWORD *)this + 13) = a3;
  IUnknown_Set((IUnknown **)this + 5, a4);
  IUnknown_Set((IUnknown **)this + 7, punk);
  v9 = -2147418113;
  if ( !*((_QWORD *)this + 3) )
    v9 = SHILClone((const ITEMIDLIST *)a5, (struct _ITEMIDLIST_RELATIVE **)this + 3);
  if ( v9 >= 0 )
  {
    if ( !pidl || (v10 = ILCloneFirst(pidl), *((_QWORD *)this + 4) = v10, v9 = v10 == 0LL ? 0x8007000E : 0, v10) )
    {
      v9 = CShellFolderSet::_EnsureSchedulerAndDPA((CShellFolderSet *)((char *)this - 16));
      if ( v9 >= 0 )
      {
        v9 = CShellFolderSet::_EnsureWorkerWindow((CShellFolderSet *)((char *)this - 16));
        if ( v9 >= 0 && (*((_BYTE *)this + 52) & 2) != 0 )
          CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
      }
    }
  }
  return (unsigned int)v9;
}
