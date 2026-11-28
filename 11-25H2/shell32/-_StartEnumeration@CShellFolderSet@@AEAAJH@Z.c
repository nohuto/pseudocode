/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800A5DD8
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800A5C10 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015A340 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x1801D9250 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1804358E0 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x180435A10 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800A5FF0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800D5AC4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1801AEA28 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // ebp
  const ITEMIDLIST *v10; // rbx
  LPITEMIDLIST v11; // r14
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-30h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    v10 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
    v11 = ppidl;
    if ( ILIsEqual(ppidl, v10) && (unsigned int)ILIsHiddenEqual(v11, v10, 0xFFFFFFFFLL) )
    {
      v5 = (struct IUnknown *)*((_QWORD *)this + 1);
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    ILFree(ppidl);
  }
  v6 = operator new(0x90uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[11] = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    v6[10] = 1;
    v6[12] = 2;
    *(_QWORD *)v6 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v6 + 17) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 16) = 0LL;
    v8 = CShellFolderSetEnumTask::Initialize(
           (CShellFolderSetEnumTask *)v6,
           *((HWND *)this + 15),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((struct IViewFilters **)this + 9),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 17),
           a2,
           v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, void *, _QWORD, int))(**((_QWORD **)this + 11) + 24LL))(
             *((_QWORD *)this + 11),
             v7,
             &unk_180678A68,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
  return (unsigned int)v8;
}
