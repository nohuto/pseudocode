/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18017AD90
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800BD1D0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017B210 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18010C578 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18010CAE4 (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180178F18 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18017983C (--DIterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18017A800 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18017ACF8 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017CD90 (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017CDB8 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // rdx
  struct IApplicationView *v7; // rbx
  CompactOverlayPositioner *v8; // rcx
  int SizeFromView; // eax
  unsigned __int32 cx; // edi
  const char *v11; // r9
  __int64 v12[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF
  struct tagSIZE v20; // [rsp+98h] [rbp+10h] BYREF
  struct IApplicationView *v21; // [rsp+A0h] [rbp+18h] BYREF

  v19 = a1;
  v5 = *(__int64 **)(a3 + 8);
  if ( *(__int64 **)a3 != v5 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>(*(__int64 **)a3, v5);
    *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
  }
  LODWORD(v19) = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v19);
  if ( !(_DWORD)v19 )
    return 0LL;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)v13,
    a2);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(v13, &v14);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(v13, &v16);
  while ( 1 )
  {
    if ( v14 == v16 && v15[1] == v17[1] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
      return 0LL;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::operator*(
      (__int64)&v14,
      (__int64 *)&v21);
    v20 = 0LL;
    v7 = v21;
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v8, v21, &v20);
    cx = SizeFromView;
    if ( SizeFromView < 0 )
      break;
    v12[0] = (__int64)v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
    v12[1] = (__int64)v20;
    try
    {
      std::vector<ViewSizePair>::push_back(a3, v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      ++v14;
    }
    catch ( ... )
    {
      v20.cx = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x4BE,
                 (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                 v11);
      cx = v20.cx;
      goto LABEL_13;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v14);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B8,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)SizeFromView);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
  return cx;
}
