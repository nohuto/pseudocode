/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18008F7BC
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800823EC (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180082F14 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x180083328 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x18008FEA4 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     Pidl_Set @ 0x18008FF50 (Pidl_Set.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009103C (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180094908 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18013ECC0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1801910B8 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x180192F00 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1801B6E64 (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801BE488 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1801DB530 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1801E01D0 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x1802CC024 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  HWND *v8; // r12
  HWND v9; // rcx
  int LayoutDefinition; // ebx
  IUnknown **v11; // r15
  __int64 v12; // rdx
  int Instance; // esi
  IUnknown **v14; // r12
  HWND v15; // rsi
  __int64 v16; // rcx
  _QWORD *v18; // r13
  HWND v19; // rcx
  IUnknown **v20; // r14
  CDefView *v21; // rcx
  int (*QueryInterface)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  HWND v24; // rcx
  struct _DPA *v25; // rcx
  int v26; // eax
  PVOID Ptr; // rax
  int i; // ebx
  IUnknown *v29; // rcx
  ULONG (__stdcall *AddRef)(IUnknown *); // rax
  int v31; // eax
  __int64 v32; // r8
  HWND v33; // rdx
  bool v34; // al
  HWND Parent; // rax
  HWND v36; // rcx
  __int64 v37; // [rsp+40h] [rbp-31h] BYREF
  int v38; // [rsp+48h] [rbp-29h] BYREF
  BOOL v39; // [rsp+4Ch] [rbp-25h] BYREF
  void *v40[2]; // [rsp+50h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-11h] BYREF
  struct tagRECT v42; // [rsp+70h] [rbp-1h] BYREF

  v38 = a4;
  v40[0] = a3;
  v42 = 0LL;
  v8 = (HWND *)((char *)this + 400);
  v9 = (HWND)*((_QWORD *)this + 50);
  if ( v9 || (v9 = (HWND)*((_QWORD *)this + 43)) != 0LL )
  {
    Rect = 0LL;
    GetWindowRect(v9, &Rect);
    v33 = (HWND)*((_QWORD *)this + 35);
    if ( !v33 )
      v33 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v33, (LPPOINT)&Rect, 2u);
    v42 = Rect;
  }
  else
  {
    v42 = *(struct tagRECT *)((char *)this + 376);
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) == 0 )
    goto LABEL_5;
  if ( !*((_QWORD *)this + 51) )
  {
    v34 = DoesNamespaceRequireLightMode((struct IShellFolder *)punk);
    LayoutDefinition = CreateViewFrame(
                         (struct IViewFrameHost *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 200)),
                         &v42,
                         v8,
                         v34,
                         (struct IViewFrame **)this + 51);
    if ( LayoutDefinition < 0 )
    {
LABEL_5:
      v37 = 0LL;
      goto LABEL_6;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 88LL))(*((_QWORD *)this + 51), 2LL);
  }
  v37 = 0LL;
  v32 = *((_QWORD *)this + 35);
  if ( !v32 )
    v32 = *((_QWORD *)this + 34);
  LayoutDefinition = GetLayoutDefinition(0LL, a3, v32, &v37);
  if ( LayoutDefinition < 0
    || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 24LL))(
                             *((_QWORD *)this + 51),
                             v37),
        LayoutDefinition < 0) )
  {
    CExplorerBrowser::_CleanupFrame(this);
  }
LABEL_6:
  IUnknown_SetSite(
    punk,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v11 = (IUnknown **)((char *)this + 304);
  v12 = *((_QWORD *)this + 35);
  if ( !v12 )
    v12 = *((_QWORD *)this + 34);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))punk->lpVtbl[2].Release)(
               punk,
               v12,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(punk, 0LL);
  if ( Instance >= 0 )
  {
    v14 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
      {
        v39 = 0;
        IUnknown_ProfferService(*v14, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)a5 + 40, &v39);
      }
      IUnknown_SetSite(*v11, *v14);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v39 = 0;
      v15 = (HWND)*((_QWORD *)this + 43);
      if ( v15 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        v39 = _GetFocusedChild(Parent) == v15;
      }
      if ( (unsigned int)Pidl_Set((char *)this + 320, v40[0]) )
      {
        *((_QWORD *)this + 42) = punk;
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
        CExplorerBrowser::_WaitCursor(this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
          Rect = v42;
        v18 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
          {
            Instance = -2147467259;
          }
          else
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName(this, (struct IShellView *)*v11);
            if ( LayoutDefinition < 0
              || (Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51) + 56LL))(
                               *((_QWORD *)this + 51),
                               *v11,
                               *v18,
                               *v14,
                               1),
                  Instance >= 0) )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v11);
              *((_DWORD *)this + 160) = 1;
              v29 = *v11;
              AddRef = (*v11)->lpVtbl[2].AddRef;
              if ( (char *)AddRef == (char *)CDefView::UIActivate )
                v31 = CDefView::UIActivate((CDefView *)v29, 3u);
              else
                v31 = ((__int64 (__fastcall *)(IUnknown *, __int64))AddRef)(v29, 3LL);
              Instance = v31;
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v25 = (struct _DPA *)*((_QWORD *)this + 58);
                  if ( v25 )
                  {
                    v26 = *(_DWORD *)v25;
                  }
                  else
                  {
                    v26 = 0;
                    v25 = 0LL;
                  }
                  if ( i >= v26 )
                    break;
                  Ptr = DPA_GetPtr(v25, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v11);
                }
              }
              v19 = (HWND)*((_QWORD *)this + 50);
              if ( v19 )
                SetWindowPos(v19, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v38);
                v20 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  *((_DWORD *)this + 122) = 1;
                  v36 = (HWND)*((_QWORD *)this + 43);
                  if ( v36 )
                    SendMessageW(v36, 0xBu, 0LL, 0LL);
                  ((void (__fastcall *)(IUnknown *))(*v20)->lpVtbl[3].AddRef)(*v20);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IViewSettings>((__int64 *)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                ILFree(*((LPITEMIDLIST *)this + 39));
                *((_QWORD *)this + 39) = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                SafeRelease<IViewSettings>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *((_QWORD *)this + 42) = 0LL;
                *v20 = *v11;
                *v11 = 0LL;
                *((_QWORD *)this + 43) = *v18;
                *v18 = 0LL;
                SafeRelease<IViewSettings>((__int64 *)this + 45);
                *((_QWORD *)this + 45) = *v14;
                *v14 = 0LL;
                if ( *((_QWORD *)this + 51) )
                {
                  v40[0] = 0LL;
                  v21 = (CDefView *)*v20;
                  QueryInterface = (int (*)(CDefView *__hidden, const struct _GUID *, void **))(*v20)->lpVtbl->QueryInterface;
                  if ( QueryInterface == CDefView::QueryInterface )
                    Interface = CDefView::QueryInterface(v21, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, v40);
                  else
                    Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, void **))QueryInterface)(
                                  v21,
                                  &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                                  v40);
                  if ( Interface < 0
                    || (v38 = 0, (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v40[0] + 24LL))(v40[0], &v38) >= 0)
                    && (v38 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v37);
                  }
                  if ( v40[0] )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v40[0] + 16LL))(v40[0]);
                }
                if ( v39 )
                {
                  v24 = (HWND)*((_QWORD *)this + 43);
                  if ( v24 )
                    SetFocus(v24);
                }
                goto LABEL_19;
              }
            }
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Pidl_Set((char *)this + 320, 0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 38);
    SafeRelease<IViewSettings>((__int64 *)this + 42);
    SafeRelease<IViewSettings>((__int64 *)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_19:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v16 = v37;
  v37 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)Instance;
}
