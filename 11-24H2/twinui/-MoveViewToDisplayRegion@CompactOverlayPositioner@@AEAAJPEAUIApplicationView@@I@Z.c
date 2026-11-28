/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017BE4C
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18017C620 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1800B9AA4 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D30 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18010C868 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x1801798A8 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18017B688 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CompactOverlayPositioner::MoveViewToDisplayRegion(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        unsigned int a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  int SizeFromView; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 **); // rdi
  CompactOverlayPositioner *v13; // rcx
  __int64 (__fastcall *v14)(struct IApplicationView *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  struct IUnknown *v17; // r8
  __int64 *v18; // rdx
  CompactOverlayPositioner *v19; // rcx
  int CompactOverlayWindowPositions; // edi
  __int64 v21; // rdx
  void *v22; // rbx
  void *v24; // rbx
  void *v25; // rbx
  __int64 v26; // [rsp+30h] [rbp-98h] BYREF
  int nNumber[2]; // [rsp+38h] [rbp-90h] BYREF
  __int64 *v28; // [rsp+40h] [rbp-88h] BYREF
  __int64 v29; // [rsp+48h] [rbp-80h] BYREF
  int v30; // [rsp+50h] [rbp-78h] BYREF
  __int128 v31; // [rsp+58h] [rbp-70h] BYREF
  __int64 v32; // [rsp+68h] [rbp-60h]
  __int128 v33; // [rsp+70h] [rbp-58h] BYREF
  __int64 v34; // [rsp+80h] [rbp-48h]
  __int64 v35[8]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int nDenominator; // [rsp+D0h] [rbp+8h] BYREF
  int nNumerator; // [rsp+E8h] [rbp+20h] BYREF

  v29 = 0LL;
  v28 = 0LL;
  v6 = (__int64 *)*((_QWORD *)this + 69);
  v7 = *v6;
  v29 = 0LL;
  SizeFromView = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 32))(v6, 1LL, &v29);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1468LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
LABEL_25:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
    return v9;
  }
  v11 = v29;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v29 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  SizeFromView = v12(v11, a3, &v28);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1469LL;
    goto LABEL_5;
  }
  *(_QWORD *)nNumber = 0LL;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(v13, a2, (struct tagSIZE *)nNumber);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1473LL;
    goto LABEL_5;
  }
  v26 = 0LL;
  v14 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  v15 = v14(a2, &v26);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1480LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    goto LABEL_25;
  }
  nDenominator = 0;
  nNumerator = 0;
  v30 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v26 + 112LL))(v26, &nDenominator, &v30);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1482LL;
    goto LABEL_10;
  }
  v15 = (*(__int64 (__fastcall **)(__int64 *, int *, int *))(*v28 + 112))(v28, &nNumerator, &v30);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1483LL;
    goto LABEL_10;
  }
  nNumber[0] = MulDiv(nNumber[0], nNumerator, nDenominator);
  nNumber[1] = MulDiv(nNumber[1], nNumerator, nDenominator);
  v33 = 0LL;
  v34 = 0LL;
  try
  {
    v35[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v35);
    v35[1] = *(_QWORD *)nNumber;
    std::vector<ViewSizePair>::push_back((__int64)&v33, v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v35);
    v31 = 0LL;
    v32 = 0LL;
    v17 = (struct IUnknown *)a2;
    v18 = v28;
    v19 = this;
  }
  catch ( ... )
  {
    nNumber[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x5D8,
                   (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                   (const char *)&v31);
    v25 = (void *)v33;
    if ( (_QWORD)v33 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v33, *((__int64 **)&v33 + 1));
      std::_Deallocate<16,0>(v25, (struct std::nothrow_t *)((v34 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
    return (unsigned int)nNumber[0];
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)v19,
                                    (__int64)v18,
                                    v17,
                                    &v31);
  if ( CompactOverlayWindowPositions < 0 )
  {
    v21 = 1499LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v31 )
    {
      std::_Deallocate<16,0>((void *)v31, (struct std::nothrow_t *)((v32 - v31) & 0xFFFFFFFFFFFFFFF0uLL));
      v31 = 0LL;
      v32 = 0LL;
    }
    v22 = (void *)v33;
    if ( (_QWORD)v33 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v33, *((__int64 **)&v33 + 1));
      std::_Deallocate<16,0>(v22, (struct std::nothrow_t *)((v34 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    v9 = CompactOverlayWindowPositions;
    goto LABEL_25;
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::MoveViewsToMonitor(
                                    (__int64)this,
                                    v28,
                                    &v33,
                                    (__int64 *)&v31,
                                    0,
                                    1);
  if ( CompactOverlayWindowPositions < 0 )
  {
    v21 = 1500LL;
    goto LABEL_20;
  }
  if ( (_QWORD)v31 )
  {
    std::_Deallocate<16,0>((void *)v31, (struct std::nothrow_t *)((v32 - v31) & 0xFFFFFFFFFFFFFFF0uLL));
    v31 = 0LL;
    v32 = 0LL;
  }
  v24 = (void *)v33;
  if ( (_QWORD)v33 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v33, *((__int64 **)&v33 + 1));
    std::_Deallocate<16,0>(v24, (struct std::nothrow_t *)((v34 - (_QWORD)v24) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
  return 0LL;
}
