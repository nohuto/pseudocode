/*
 * XREFs of ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056D004
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569D40 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180068B70 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180221C80 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18035C524 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180569558 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18056B480 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuSFToolbar::_ReBindToFolder(CMenuSFToolbar *this, LPCITEMIDLIST pidl)
{
  const struct _ITEMID_CHILD *ID; // rax
  const ITEMIDLIST *v5; // rax
  LPITEMIDLIST v6; // rsi
  CMenuData *lParam; // rbx
  __int64 v8; // rcx
  LPITEMIDLIST v9; // rax
  ITEMIDLIST *v10; // r14
  const ITEMIDLIST *v11; // rax
  IShellFolder *v12; // rcx
  int ButtonFromPidl; // ebx
  LPITEMIDLIST ppidlReal; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  TBBUTTONINFOW v16; // [rsp+40h] [rbp-40h] BYREF

  memset(&v16, 0, sizeof(v16));
  v16.dwMask = 48;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, ID, &v16, 0LL, 0LL) < 0 )
  {
    v11 = ILFindLastID(pidl);
    if ( v11 )
    {
      v12 = (IShellFolder *)*((_QWORD *)this + 27);
      ppidlReal = 0LL;
      if ( SHGetRealIDL(v12, v11, &ppidlReal) >= 0 )
      {
        ButtonFromPidl = CSFToolbar::_GetButtonFromPidl(this, (const struct _ITEMID_CHILD *)ppidlReal, &v16, 0LL, 0LL);
        ILFree(ppidlReal);
        if ( ButtonFromPidl >= 0 )
        {
          CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
          CMenuSFToolbar::_FillToolbar(this);
        }
      }
    }
  }
  else
  {
    v5 = ILFindLastID(pidl);
    v6 = ILCloneFirst(v5);
    if ( v6 )
    {
      lParam = (CMenuData *)v16.lParam;
      if ( v16.lParam )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16.lParam + 8));
        ppidlReal = 0LL;
        if ( CMenuData::GetSubMenu(
               lParam,
               (const struct _GUID *)&SID_MenuShellFolder,
               &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1,
               (void **)&ppidlReal) >= 0 )
        {
          v8 = *((_QWORD *)this + 27);
          v15 = 0LL;
          if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 40LL))(
                 v8,
                 v6,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v15) >= 0 )
          {
            v9 = ILCombine(*((LPCITEMIDLIST *)this + 26), v6);
            v10 = v9;
            if ( v9 )
            {
              if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64, LPITEMIDLIST))(*(_QWORD *)&ppidlReal->mkid.cb + 24LL))(
                     ppidlReal,
                     v15,
                     v9) >= 0 )
                *(_DWORD *)(*((_QWORD *)this + 52) + 160LL) = v16.idCommand;
              ILFree(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidlReal->mkid.cb + 16LL))(ppidlReal);
        }
        IBDATA::Release(lParam);
      }
      ILFree(v6);
    }
  }
}
