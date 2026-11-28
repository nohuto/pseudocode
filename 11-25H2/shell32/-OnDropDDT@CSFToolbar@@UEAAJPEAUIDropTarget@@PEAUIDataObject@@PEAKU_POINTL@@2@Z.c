/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180581F80
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18056CB80 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18057A540 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C0C0C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18021ED30 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHGetNavigateTarget @ 0x18055012C (SHGetNavigateTarget.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180569F84 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18057A8E0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180585D08 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const struct _ITEMIDLIST_RELATIVE **v12; // rax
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
          *((_DWORD *)this + 63) = (_DWORD)v23;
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
              v12 = *(const struct _ITEMIDLIST_RELATIVE ***)(v11 + *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
              v23 = 0LL;
              if ( *v12
                && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), *v12, (struct _ITEMIDLIST_ABSOLUTE **)&v23) >= 0 )
              {
                if ( ILIsEqual(pidl2, v23) )
                  *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 416LL))(
                                             (char *)this - 16,
                                             (unsigned int)v10);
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
    if ( !(unsigned int)DataObj_GetDWORD(a3, word_18075D71C, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      LODWORD(v23) = 4;
      DataObj_SetBlobWithIndex(a3, word_18075D71C, &v23, 4u);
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
        v14 = *((_DWORD *)this + 61);
      v15 = v14 - 1;
      if ( v14 <= v13 )
        v15 = v14;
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
          CSFToolbar::_RememberOrder((CSFToolbar *)((char *)this - 16));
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
