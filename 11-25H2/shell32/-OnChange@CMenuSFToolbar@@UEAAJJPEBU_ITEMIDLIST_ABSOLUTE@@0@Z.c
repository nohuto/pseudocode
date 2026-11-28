/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18057A300
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800BDAC0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x180185880 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SHChangeMenuWasSentByMe @ 0x180546EF0 (SHChangeMenuWasSentByMe.c)
 *     ?OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569710 (-OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180575BD0 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180578E7C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18057D5C4 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18057EFD0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805847CC (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *pidl)
{
  CMenuSFToolbar *v8; // r14
  int v9; // r12d
  int v10; // r8d
  int v11; // r13d
  ITEMIDLIST *ID; // rax
  bool v13; // zf
  unsigned int v14; // r8d
  __int64 v15; // r9
  LPARAM lParam; // [rsp+20h] [rbp-C8h]
  tagSMDATA v18; // [rsp+30h] [rbp-B8h] BYREF
  LPARAM v19[3]; // [rsp+80h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 48) || (*((_DWORD *)this + 122) & 0x100) != 0 || !*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) )
    return 0LL;
  v8 = (CMenuSFToolbar *)((char *)this + 368);
  CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 368));
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  v19[0] = a2;
  v19[1] = (LPARAM)a3;
  v19[2] = (LPARAM)pidl;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0LL, 0x2Eu, 0LL, (__int64)v19);
  v9 = SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL);
  v11 = CSFToolbar::OnChange(this, a2, a3, pidl);
  if ( v11 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( (unsigned int)CSFToolbar::_IsChildID((CMenuSFToolbar *)((char *)this - 8), pidl, v10) )
        CMenuSFToolbar::_ReBindToFolder((CMenuSFToolbar *)((char *)this - 8), (LPCITEMIDLIST)pidl);
      goto LABEL_16;
    }
    if ( a2 == 0x4000000
      && (unsigned int)CSFToolbar::_IsChildID((CMenuSFToolbar *)((char *)this - 8), pidl, v10)
      && !SHChangeMenuWasSentByMe((__int64)this - 8, (__int64)a3) )
    {
      memset_0(&v18, 0, sizeof(v18));
      v18.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 25);
      v18.dwMask = 1;
      ID = ILFindLastID((LPCITEMIDLIST)pidl);
      v13 = *(_DWORD *)((char *)a3 + 2) == 6;
      v18.pidlItem = ID;
      if ( v13 )
      {
        v14 = 288;
LABEL_13:
        CMenuSFToolbar::v_InvalidateItem(v8, &v18, v14);
        goto LABEL_16;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v14 = 320;
        goto LABEL_13;
      }
    }
  }
LABEL_16:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL) != v9 )
  {
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem((HWND *)v8, 1, v9, v15, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  CMenuToolbarBase::Release(v8);
  return (unsigned int)v11;
}
