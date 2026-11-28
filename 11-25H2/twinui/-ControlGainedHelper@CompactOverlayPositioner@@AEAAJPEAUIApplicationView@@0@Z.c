/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180179CF0
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180179A80 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18017A118 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z @ 0x18017AFE0 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180038628 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1800B9AB4 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D40 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18010B7B4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18010C578 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180178F18 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18017A4D0 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017C198 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct IApplicationView *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v9)(struct IApplicationView *, __int64 **); // rbx
  int ViewSizeConstraints; // eax
  __int64 v11; // rdx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  struct IUnknown *v13; // r8
  __int64 *v14; // rdx
  CompactOverlayPositioner *v15; // rcx
  int CompactOverlayWindowPositions; // r15d
  __int64 v17; // rdx
  struct IApplicationView *v18; // rdx
  void *v19; // rbx
  HWND WindowForView; // rax
  void *v21; // rbx
  void *v22; // rbx
  __int64 *v23; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-98h] BYREF
  __int128 v26; // [rsp+48h] [rbp-90h] BYREF
  __int64 v27; // [rsp+58h] [rbp-80h]
  __int128 v28; // [rsp+60h] [rbp-78h] BYREF
  __int64 v29; // [rsp+70h] [rbp-68h]
  int v30; // [rsp+78h] [rbp-60h] BYREF
  int v31; // [rsp+7Ch] [rbp-5Ch] BYREF
  __int64 v32[2]; // [rsp+80h] [rbp-58h] BYREF
  __int128 v33; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v30 = 0;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->__vftable[9].QueryInterface)(a2, &v30);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x413,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v23 = 0LL;
  if ( !a3 || v30 )
  {
    AddRef = a2->__vftable[3].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    ViewSizeConstraints = ((__int64 (__fastcall *)(struct IUnknown *, __int64 **))AddRef)(a2, &v23);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1053LL;
      goto LABEL_10;
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 **))(*(_QWORD *)a3 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    ViewSizeConstraints = v9(a3, &v23);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1049LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
LABEL_35:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      return v7;
    }
  }
  v31 = 0;
  v24 = 0LL;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(char *, struct IUnknown *, __int64 *, int *))(*((_QWORD *)this + 13)
                                                                                               + 40LL))(
                          (char *)this + 104,
                          a2,
                          &v24,
                          &v31);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1060LL;
    goto LABEL_10;
  }
  if ( !v31 || (int)v24 <= 0 || SHIDWORD(v24) <= 0 )
  {
    v33 = 0LL;
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v23 + 72))(v23, &v33);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1065LL;
      goto LABEL_10;
    }
    LODWORD(v24) = (DWORD2(v33) - (int)v33) / 4;
    HIDWORD(v24) = (HIDWORD(v33) - DWORD1(v33)) / 4;
  }
  v25 = 0;
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          this,
                          a2,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v25);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1070LL;
    goto LABEL_10;
  }
  ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(this, v23, &v24, v25);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1071LL;
    goto LABEL_10;
  }
  v28 = 0LL;
  v29 = 0LL;
  try
  {
    v32[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v32);
    v32[1] = v24;
    std::vector<ViewSizePair>::push_back((__int64)&v28, v32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v32);
    v26 = 0LL;
    v27 = 0LL;
    v13 = a2;
    v14 = v23;
    v15 = this;
  }
  catch ( ... )
  {
    v25 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x437,
            (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)&v26);
    v22 = (void *)v28;
    if ( (_QWORD)v28 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v28, *((__int64 **)&v28 + 1));
      std::_Deallocate<16,0>(v22, (struct std::nothrow_t *)((v29 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    return v25;
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)v15,
                                    (__int64)v14,
                                    v13,
                                    &v26);
  if ( CompactOverlayWindowPositions < 0 )
  {
    v17 = 1082LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v26 )
    {
      std::_Deallocate<16,0>((void *)v26, (struct std::nothrow_t *)((v27 - v26) & 0xFFFFFFFFFFFFFFF0uLL));
      v26 = 0LL;
      v27 = 0LL;
    }
    v19 = (void *)v28;
    if ( (_QWORD)v28 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v28, *((__int64 **)&v28 + 1));
      std::_Deallocate<16,0>(v19, (struct std::nothrow_t *)((v29 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    v7 = CompactOverlayWindowPositions;
    goto LABEL_35;
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::MoveViewsToMonitor(
                                    (__int64)this,
                                    v23,
                                    &v28,
                                    (__int64 *)&v26,
                                    1u,
                                    0);
  if ( CompactOverlayWindowPositions < 0 )
  {
    v17 = 1083LL;
    goto LABEL_30;
  }
  CompactOverlayWindowPositions = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->__vftable[18].QueryInterface)(
                                    a2,
                                    0LL);
  if ( CompactOverlayWindowPositions < 0 )
  {
    v17 = 1086LL;
    goto LABEL_30;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                          (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                          v18);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, (struct IApplicationView *)a2, WindowForView);
  if ( (_QWORD)v26 )
  {
    std::_Deallocate<16,0>((void *)v26, (struct std::nothrow_t *)((v27 - v26) & 0xFFFFFFFFFFFFFFF0uLL));
    v26 = 0LL;
    v27 = 0LL;
  }
  v21 = (void *)v28;
  if ( (_QWORD)v28 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v28, *((__int64 **)&v28 + 1));
    std::_Deallocate<16,0>(v21, (struct std::nothrow_t *)((v29 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return 0LL;
}
