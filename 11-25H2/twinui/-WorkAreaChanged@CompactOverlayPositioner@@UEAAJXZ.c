/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800B9790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1800B9AB4 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D40 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800D0488 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180178F18 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z @ 0x180179200 (--$_Emplace_reallocate@UViewSizePair@@@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(__int64 **this)
{
  CompactOverlayPositioner *v1; // r13
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v5; // r14
  __int64 (__fastcall *v6)(__int64, __int64 *); // rsi
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  BOOL WindowRect; // eax
  int CompactOverlayWindowPositions; // eax
  __int64 v14; // rcx
  const char *v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-B8h] BYREF
  struct tagPOINT v19; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-A8h]
  __int64 *v21; // [rsp+48h] [rbp-A0h]
  __int128 v22; // [rsp+50h] [rbp-98h] BYREF
  __int64 v23; // [rsp+60h] [rbp-88h]
  __int64 *v24; // [rsp+68h] [rbp-80h]
  CompactOverlayPositioner *v25; // [rsp+70h] [rbp-78h]
  __int64 v26[2]; // [rsp+78h] [rbp-70h] BYREF
  __int128 v27; // [rsp+88h] [rbp-60h] BYREF
  __int64 v28; // [rsp+98h] [rbp-50h]
  tagRECT Rect; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = (CompactOverlayPositioner *)this;
  v25 = (CompactOverlayPositioner *)this;
  v2 = this[8];
  v3 = (__int64 *)*v2;
  v24 = v2;
  while ( 1 )
  {
    v21 = v3;
    if ( v3 == v2 )
      return 0LL;
    v18 = 0LL;
    v5 = v3[2];
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v7 = v6(v5, &v18);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 548LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        v8,
        (void *)v10,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)v9);
      goto LABEL_25;
    }
    v30 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 72LL))(v18, &v30);
    v8 = retaddr;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 551LL;
      goto LABEL_10;
    }
    Rect = 0LL;
    WindowRect = GetWindowRect((HWND)v3[3], &Rect);
    v9 = !WindowRect ? 0x80004005 : 0;
    v8 = retaddr;
    if ( !WindowRect )
    {
      v10 = 554LL;
      goto LABEL_10;
    }
    if ( Rect.left < (int)v30
      || Rect.left >= SDWORD2(v30)
      || Rect.top < SDWORD1(v30)
      || Rect.top >= SHIDWORD(v30)
      || (v19 = *(struct tagPOINT *)&Rect.right, !Geometry::CRect::Contains((Geometry::CRect *)&v30, &v19)) )
    {
      v27 = 0LL;
      v28 = 0LL;
      CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                        (char *)v1 - 88,
                                        v18,
                                        v3[2],
                                        &v27);
      if ( CompactOverlayWindowPositions >= 0 )
      {
        try
        {
          v22 = 0LL;
          v23 = 0LL;
          v14 = v3[2];
          v26[0] = v14;
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          LODWORD(v20) = Rect.right - Rect.left;
          HIDWORD(v20) = Rect.bottom - Rect.top;
          v26[1] = v20;
          std::vector<ViewSizePair>::_Emplace_reallocate<ViewSizePair>(&v22, 0LL, v26);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v26);
          CompactOverlayPositioner::MoveViewsToMonitor(
            (_DWORD)v1 - 88,
            v18,
            (unsigned int)&v22,
            (unsigned int)&v27,
            0,
            0);
          v16 = v22;
          if ( (_QWORD)v22 )
          {
            std::_Destroy_range<std::allocator<ViewSizePair>>(v22, *((_QWORD *)&v22 + 1));
            std::_Deallocate<16,0>(v16, (v23 - v16) & 0xFFFFFFFFFFFFFFF0uLL);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x237,
            (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v15);
          v3 = v21;
          v2 = v24;
          v1 = v25;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)CompactOverlayWindowPositions);
      }
      if ( (_QWORD)v27 )
        std::_Deallocate<16,0>(v27, (v28 - v27) & 0xFFFFFFFFFFFFFFF0uLL);
    }
LABEL_25:
    v17 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v3 = (__int64 *)*v3;
  }
}
