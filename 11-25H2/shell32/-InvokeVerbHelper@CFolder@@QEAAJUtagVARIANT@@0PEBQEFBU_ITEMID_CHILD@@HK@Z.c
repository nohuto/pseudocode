/*
 * XREFs of ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x1805624B4
 * Callers:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x18055FBB0 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180563C50 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1800D4168 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x180562134 (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::InvokeVerbHelper(
        CFolder *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rcx
  unsigned int v11; // r14d
  HMENU PopupMenu; // rdi
  int v13; // ecx
  UINT wID; // ebx
  UINT MenuIndexForCanonicalVerb; // r15d
  __int64 v16; // rax
  bool v17; // zf
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-B8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  if ( a6 && *((_DWORD *)this + 6) )
    return 2147942405LL;
  v10 = *((_QWORD *)this + 13);
  v11 = 0;
  punk = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, IUnknown **))(*(_QWORD *)v10 + 80LL))(
         v10,
         *((_QWORD *)this + 18),
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &punk) >= 0 )
  {
    punkSite = 0LL;
    if ( CFolder::GetShellFolderView((IUnknown **)this, (struct IShellFolderView **)&punkSite) >= 0 )
      IUnknown_SetSite(punk, punkSite);
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      v13 = 1;
      if ( a2->vt == 8 )
        v13 = 16;
      ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
        punk,
        PopupMenu,
        0LL,
        1LL,
        0x7FFF,
        v13);
      wID = 0;
      if ( a2->vt == 8 )
      {
        if ( SysStringLen(a2->bstrVal) )
        {
          MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                        PopupMenu,
                                        (struct IContextMenu *)punk,
                                        1u,
                                        a2->bstrVal);
          if ( MenuIndexForCanonicalVerb != -1 )
          {
            memset_0(&mii, 0, sizeof(mii));
            mii.cbSize = 80;
            mii.fMask = 2;
            if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) )
              wID = mii.wID;
          }
        }
      }
      else
      {
        wID = GetMenuDefaultItem(PopupMenu, 0, 0);
      }
      if ( wID )
      {
        v16 = *((_QWORD *)this + 18);
        mii.fMask = 0;
        v17 = a3->vt == 8;
        *(_QWORD *)&mii.fType = v16;
        *(_QWORD *)&mii.wID = (unsigned __int16)(wID - 1);
        mii.cbSize = 56;
        *(_OWORD *)&mii.hSubMenu = 0LL;
        *(__m128i *)&mii.hbmpUnchecked = _mm_load_si128((const __m128i *)&_xmm);
        if ( v17 )
        {
          SHUnicodeToAnsi(a3->bstrVal, pszDst, 260);
          mii.hSubMenu = (HMENU)pszDst;
        }
        ((void (__fastcall *)(IUnknown *, tagMENUITEMINFOW *))punk->lpVtbl[1].AddRef)(punk, &mii);
      }
      DestroyMenu(PopupMenu);
    }
    else
    {
      v11 = -2147024882;
    }
    if ( punkSite )
    {
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v11;
}
