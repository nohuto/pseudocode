/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800BD1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180065FFC (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D30 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x1801798A8 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18017B720 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, struct IImmersiveMonitor *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  int v12; // edi
  __int64 v13; // rbx
  __int128 v14; // kr00_16
  int v15; // eax
  int v16; // eax
  int v17; // esi
  __int64 v18; // [rsp+30h] [rbp-19h] BYREF
  int v19; // [rsp+38h] [rbp-11h] BYREF
  __int128 v20; // [rsp+40h] [rbp-9h] BYREF
  __int64 v21; // [rsp+50h] [rbp+7h]
  __int128 v22; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+68h] [rbp+1Fh]
  __int128 v24; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v24 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v24);
    if ( v4 < 0 )
    {
      v5 = 410LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( __PAIR64__(HIDWORD(v24) - DWORD1(v24), DWORD2(v24) - (int)v24) != *(_QWORD *)((char *)this + 116) )
      goto LABEL_10;
    v19 = 0;
    LODWORD(v18) = 0;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v19,
           &v18);
    if ( v4 < 0 )
    {
      v5 = 419LL;
      goto LABEL_4;
    }
    if ( v19 != *((_DWORD *)this + 31) )
    {
LABEL_10:
      v18 = 0LL;
      v7 = *((_QWORD *)this + 5);
      v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      v9 = v8(v7, 7LL, 0LL, &v18);
      v4 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v9);
LABEL_28:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        return (unsigned int)v4;
      }
      v20 = 0LL;
      v21 = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v10, v18, &v20);
      v12 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
LABEL_14:
        v13 = v20;
        if ( (_QWORD)v20 )
        {
          std::_Destroy_range<std::allocator<ViewSizePair>>(v20, *((_QWORD *)&v20 + 1));
          std::_Deallocate<16,0>(v13, (v21 - v13) & 0xFFFFFFFFFFFFFFF0uLL);
        }
        v4 = v12;
        goto LABEL_28;
      }
      v14 = v20;
      if ( (__int64)(*((_QWORD *)&v20 + 1) - v20) >> 4 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v15 = CompactOverlayPositioner::MoveViewsToMonitor(
                (__int64)this - 88,
                (__int64 *)a2,
                &v20,
                (__int64 *)&v22,
                0,
                0);
        v12 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B4,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)(unsigned int)v15);
          if ( (_QWORD)v22 )
            std::_Deallocate<16,0>(v22, (v23 - v22) & 0xFFFFFFFFFFFFFFF0uLL);
          goto LABEL_14;
        }
        if ( (_QWORD)v22 )
          std::_Deallocate<16,0>(v22, (v23 - v22) & 0xFFFFFFFFFFFFFFF0uLL);
        v14 = v20;
      }
      v16 = CompactOverlayPositioner::StorePrimaryMonitorMetrics((CompactOverlayPositioner *)((char *)this - 88), a2);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B8,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v16);
        if ( (_QWORD)v14 )
        {
          std::_Destroy_range<std::allocator<ViewSizePair>>(v14, *((_QWORD *)&v14 + 1));
          std::_Deallocate<16,0>(v14, (v21 - v14) & 0xFFFFFFFFFFFFFFF0uLL);
        }
        v4 = v17;
        goto LABEL_28;
      }
      if ( (_QWORD)v14 )
      {
        std::_Destroy_range<std::allocator<ViewSizePair>>(v14, *((_QWORD *)&v14 + 1));
        std::_Deallocate<16,0>(v14, (v21 - v14) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    }
  }
  return 0LL;
}
