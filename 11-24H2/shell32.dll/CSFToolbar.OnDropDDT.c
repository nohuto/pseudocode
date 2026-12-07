/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callers:
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callees:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 *     SHGetNavigateTarget
 */

__int64 __fastcall CSFToolbar::OnDropDDT(
        CSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  const ITEMIDLIST *v7; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  _DWORD *v9; // rdi
  int v10; // edi
  __int64 v11; // rsi
  const ITEMIDLIST **v12; // rax
  int v13; // edx
  int v14; // ecx
  unsigned int v15; // edi
  char *v16; // rsi
  int v17; // eax
  PVOID v18; // r14
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  LPCITEMIDLIST v23; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 63) == -1 )
  {
    pidl2 = 0LL;
    if ( (int)DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl2) >= 0 )
    {
      v7 = (const ITEMIDLIST *)*((_QWORD *)this + 24);
      LODWORD(v23) = 0;
      if ( ILIsParent(v7, pidl2, 1) )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl2);
        if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)((char *)this - 16), ID, 0LL, (int *)&v23, 0LL) >= 0 )
        {
          *((_DWORD *)this + 63) = (_DWORD)v23;
        }
      }
      if ( (*((_DWORD *)this + 88) & 0x200000) != 0 )
      {
        v9 = (_DWORD *)*((_QWORD *)this + 33);
        if ( v9 )
        {
          v10 = *v9 - 1;
          if ( v10 >= 0 )
          {
            v11 = 8LL * v10;
            do
            {
              v12 = *(const ITEMIDLIST ***)(v11 + *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
              v23 = 0LL;
              if ( *v12
                && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), *v12, (struct _ITEMIDLIST_ABSOLUTE **)&v23) >= 0 )
              {
                if ( ILIsEqual(pidl2, v23) )
                {
                  *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 416LL))(
                                             (char *)this - 16,
                                             (unsigned int)v10);
                }
                ILFree((LPITEMIDLIST)v23);
              }
              v11 -= 8LL;
              --v10;
            }
            while ( v10 >= 0 );
          }
        }
      }
      ILFree((LPITEMIDLIST)pidl2);
    }
  }
  v13 = *((_DWORD *)this + 63);
  if ( v13 < 0 )
  {
    if ( !(unsigned int)DataObj_GetDWORD(a3, word_18074261C, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      LODWORD(v23) = 4;
      DataObj_SetBlobWithIndex(a3, word_18074261C, &v23, 4u);
    }
    *((_DWORD *)this + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 88) & 0x80000) != 0 )
    {
      v14 = *((_DWORD *)this + 61) + 1;
      if ( (*((_BYTE *)this + 248) & 1) == 0 )
      {
        v14 = *((_DWORD *)this + 61);
      }
      v15 = v14 - 1;
      if ( v14 <= v13 )
      {
        v15 = v14;
      }
      if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x452u, *((int *)this + 63), (int)v15) )
      {
        v16 = (char *)this - 16;
        v17 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 408LL))(
                (char *)this - 16,
                *((unsigned int *)this + 63));
        v18 = DPA_DeletePtr(*((HDPA *)this + 33), v17);
        if ( v18 )
        {
          v19 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v16 + 408LL))((char *)this - 16, v15);
          DPA_InsertPtr(*((HDPA *)this + 33), v19, v18);
          OrderList_Reorder(*((struct _DPA **)this + 33));
          OrderList_Destroy((struct _DPA **)this + 32);
          v20 = *(_QWORD *)v16;
          *((_DWORD *)this + 88) |= 0x10200u;
          (*(void (__fastcall **)(char *, _QWORD, __int64))(v20 + 368))((char *)this - 16, v15, 1LL);
          *((_DWORD *)this + 88) &= ~0x200u;
          CSFToolbar::_RememberOrder((struct _DPA **)this - 2);
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v16 + 320LL))((char *)this - 16, 1LL);
        }
      }
    }
    v21 = *(_QWORD *)this;
    *((_DWORD *)this + 63) = -1;
    (*(void (__fastcall **)(CSFToolbar *))(v21 + 40))(this);
    return 1LL;
  }
}
