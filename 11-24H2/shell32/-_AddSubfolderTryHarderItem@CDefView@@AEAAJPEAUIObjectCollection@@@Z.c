/*
 * XREFs of ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB414
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D170 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x1801D0858 (-_IsSearchOnTextFilter@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED590 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?_ViewHasSubfolders@CDefView@@AEAAHXZ @ 0x1802F1BE4 (-_ViewHasSubfolders@CDefView@@AEAAHXZ.c)
 *     CreateTryHarderItem @ 0x180535888 (CreateTryHarderItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddSubfolderTryHarderItem(CDefView *this, struct IObjectCollection *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // rdx
  ITEMIDLIST *v6; // rbx
  int CachedImageIndexW; // eax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v12[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v13[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[264]; // [rsp+480h] [rbp+380h] BYREF

  if ( !*((_QWORD *)this + 79) )
  {
    if ( (unsigned int)CDefView::_IsSearchOnTextFilter((struct IViewSettings **)this) )
    {
      if ( (unsigned int)CDefView::_ViewHasSubfolders(this) )
      {
        v4 = *(_OWORD *)((char *)this + 504);
        v5 = *((_QWORD *)this + 102);
        pidl = 0LL;
        *(_OWORD *)ppidlLast = v4;
        if ( (int)CDefView::_CreateSearchOnAnyFolder(this, v5, ppidlLast, &PKEY_Null, 2, &pidl) >= 0 )
        {
          v6 = (ITEMIDLIST *)pidl;
          ppv = 0LL;
          ppidlLast[0] = 0LL;
          if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, ppidlLast) >= 0 )
          {
            LoadStringW(g_hinst, 0x5B3Du, Buffer, 260);
            LoadStringW(g_hinst, 0x5B3Eu, v13, 260);
            LoadStringW(g_hinst, 0x5B3Fu, v12, 260);
            CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
            pidl = 0LL;
            if ( (int)CreateTryHarderItem(
                        9,
                        CachedImageIndexW,
                        (unsigned int)Buffer,
                        (unsigned int)v13,
                        (__int64)v12,
                        (__int64)v6) >= 0 )
            {
              ((void (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a2->lpVtbl->AddObject)(a2, pidl);
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILFree(v6);
        }
      }
    }
  }
  return 0LL;
}
