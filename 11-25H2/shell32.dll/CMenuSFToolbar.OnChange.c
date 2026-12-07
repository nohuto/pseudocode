/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?Release@CMenuToolbarBase@@UEAAKXZ
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     SHChangeMenuWasSentByMe
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *pidl)
{
  HWND *v8; // r14
  int v9; // r12d
  int v10; // r13d
  ITEMIDLIST *ID; // rax
  bool v12; // zf
  unsigned int v13; // r8d
  __int64 v14; // r9
  LPARAM lParam; // [rsp+20h] [rbp-C8h]
  tagSMDATA v17; // [rsp+30h] [rbp-B8h] BYREF
  LPARAM v18[3]; // [rsp+80h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 48) || (*((_DWORD *)this + 122) & 0x100) != 0 || !*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) )
  {
    return 0LL;
  }
  v8 = (HWND *)((char *)this + 368);
  CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 368));
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  v18[0] = a2;
  v18[1] = (LPARAM)a3;
  v18[2] = (LPARAM)pidl;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0LL, 0x2Eu, 0LL, (__int64)v18);
  v9 = SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL);
  v10 = CSFToolbar::OnChange(this, a2, a3, pidl);
  if ( v10 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( CSFToolbar::_IsChildID((LPCITEMIDLIST *)this - 1, (const ITEMIDLIST *)pidl) )
      {
        CMenuSFToolbar::_ReBindToFolder((CMenuSFToolbar *)((char *)this - 8), (LPCITEMIDLIST)pidl);
      }
      goto LABEL_16;
    }
    if ( a2 == 0x4000000
      && CSFToolbar::_IsChildID((LPCITEMIDLIST *)this - 1, (const ITEMIDLIST *)pidl)
      && !SHChangeMenuWasSentByMe((__int64)this - 8, (__int64)a3) )
    {
      memset_0(&v17, 0, sizeof(v17));
      v17.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 25);
      v17.dwMask = 1;
      ID = ILFindLastID((LPCITEMIDLIST)pidl);
      v12 = *(_DWORD *)((char *)a3 + 2) == 6;
      v17.pidlItem = ID;
      if ( v12 )
      {
        v13 = 288;
LABEL_13:
        CMenuSFToolbar::v_InvalidateItem(v8, &v17, v13);
        goto LABEL_16;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v13 = 320;
        goto LABEL_13;
      }
    }
  }
LABEL_16:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL) != v9 )
  {
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem(v8, 1, v9, v14, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  CMenuToolbarBase::Release((CMenuToolbarBase *)v8);
  return (unsigned int)v10;
}
