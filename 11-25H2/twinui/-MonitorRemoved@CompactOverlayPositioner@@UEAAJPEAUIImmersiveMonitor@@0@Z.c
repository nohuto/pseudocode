/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017B210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006600C (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1800B9AB4 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D40 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180178F18 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18017AD90 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveMonitor *a3)
{
  CompactOverlayPositioner *v6; // r14
  int CompactOverlayWindowPositions; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, struct IImmersiveMonitor *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rcx
  int ViewSizeVectorFromObjectArray; // edi
  __int64 v15; // rdx
  void *v16; // rbx
  __int64 *v17; // rdi
  __int64 *v18; // rbx
  int v19; // eax
  unsigned int v20; // esi
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int128 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v26; // [rsp+80h] [rbp+20h] BYREF

  *((_BYTE *)this + 112) = a3 == 0LL;
  if ( !a3 )
    return 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = (CompactOverlayPositioner *)((char *)this - 88);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)this - 88,
                                    (__int64)a3,
                                    0LL,
                                    &v23);
  v8 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
LABEL_4:
    if ( (_QWORD)v23 )
      std::_Deallocate<16,0>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFF0uLL));
    return v8;
  }
  v26 = 0LL;
  v10 = *((_QWORD *)this + 5);
  v11 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v10 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  v12 = v11(v10, 7LL, a2, &v26);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    goto LABEL_4;
  }
  v21 = 0LL;
  v22 = 0LL;
  ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v13, v26, (__int64)&v21);
  if ( ViewSizeVectorFromObjectArray < 0 )
  {
    v15 = 386LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
    v16 = (void *)v21;
    if ( (_QWORD)v21 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v21, *((__int64 **)&v21 + 1));
      std::_Deallocate<16,0>(v16, (struct std::nothrow_t *)((v22 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    if ( (_QWORD)v23 )
      std::_Deallocate<16,0>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFF0uLL));
    return (unsigned int)ViewSizeVectorFromObjectArray;
  }
  v17 = (__int64 *)*((_QWORD *)&v21 + 1);
  v18 = (__int64 *)v21;
  if ( (__int64)(*((_QWORD *)&v21 + 1) - v21) >> 4 )
  {
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::MoveViewsToMonitor(
                                      (__int64)v6,
                                      (__int64 *)a3,
                                      &v21,
                                      (__int64 *)&v23,
                                      0,
                                      0);
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 392LL;
      goto LABEL_11;
    }
    v17 = (__int64 *)*((_QWORD *)&v21 + 1);
    v18 = (__int64 *)v21;
  }
  v19 = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v6, a3);
  v20 = v19;
  if ( v19 >= 0 )
  {
    if ( v18 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>(v18, v17);
      std::_Deallocate<16,0>(v18, (struct std::nothrow_t *)((v22 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    if ( (_QWORD)v23 )
      std::_Deallocate<16,0>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFF0uLL));
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18C,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v19);
  if ( v18 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>(v18, v17);
    std::_Deallocate<16,0>(v18, (struct std::nothrow_t *)((v22 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  if ( (_QWORD)v23 )
    std::_Deallocate<16,0>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFF0uLL));
  return v20;
}
