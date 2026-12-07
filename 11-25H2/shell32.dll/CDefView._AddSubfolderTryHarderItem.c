/*
 * XREFs of ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ
 *     ?_ViewHasSubfolders@CDefView@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItem
 */

__int64 __fastcall CDefView::_AddSubfolderTryHarderItem(CDefView *this, struct IObjectCollection *a2)
{
  __int128 v4; // xmm0
  IUnknown *v5; // rdx
  struct _ITEMIDLIST_RELATIVE *v6; // rbx
  int CachedImageIndexW; // eax
  int v9; // [rsp+30h] [rbp-D0h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v13[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v14[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[264]; // [rsp+480h] [rbp+380h] BYREF

  if ( !*((_QWORD *)this + 79) )
  {
    if ( (unsigned int)CDefView::_IsSearchOnTextFilter((struct IViewSettings **)this) )
    {
      if ( (unsigned int)CDefView::_ViewHasSubfolders(this) )
      {
        v4 = *(_OWORD *)((char *)this + 504);
        v5 = (IUnknown *)*((_QWORD *)this + 102);
        pidl = 0LL;
        *(_OWORD *)ppidlLast = v4;
        if ( (int)CDefView::_CreateSearchOnAnyFolder(
                    (__int64)this,
                    v5,
                    ppidlLast,
                    (__int64)&PKEY_Null,
                    2u,
                    (ITEMIDLIST **)&pidl) >= 0 )
        {
          v6 = (struct _ITEMIDLIST_RELATIVE *)pidl;
          ppv = 0LL;
          ppidlLast[0] = 0LL;
          if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, ppidlLast) >= 0 )
          {
            LoadStringW(g_hinst, 0x5B3Du, Buffer, 260);
            LoadStringW(g_hinst, 0x5B3Eu, v14, 260);
            LoadStringW(g_hinst, 0x5B3Fu, v13, 260);
            CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
            pidl = 0LL;
            if ( (int)CreateTryHarderItem(9, CachedImageIndexW, Buffer, v14, v13, v6, v9, &pidl) >= 0 )
            {
              ((void (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a2->lpVtbl->AddObject)(a2, pidl);
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILFree((LPITEMIDLIST)v6);
        }
      }
    }
  }
  return 0LL;
}
