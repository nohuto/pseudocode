/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(__int64 **this)
{
  CompactOverlayPositioner *v1; // r13
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v5; // r14
  __int64 (__fastcall *v6)(__int64, struct IImmersiveMonitor **); // rsi
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  BOOL WindowRect; // eax
  int CompactOverlayWindowPositions; // eax
  __int64 v14; // rcx
  const char *v15; // r9
  void *v16; // rsi
  struct IImmersiveMonitor *v17; // rcx
  struct IImmersiveMonitor *v18; // [rsp+30h] [rbp-B8h] BYREF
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
    {
      return 0LL;
    }
    v18 = 0LL;
    v5 = v3[2];
    v6 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v5 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v7 = v6(v5, &v18);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 548LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        v8,
        v10,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)v9);
      goto LABEL_25;
    }
    v30 = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v18 + 72LL))(v18, &v30);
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
                                        (__int64)v1 - 88,
                                        (__int64)v18,
                                        (struct IUnknown *)v3[2],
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
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          }
          LODWORD(v20) = Rect.right - Rect.left;
          HIDWORD(v20) = Rect.bottom - Rect.top;
          v26[1] = v20;
          std::vector<ViewSizePair>::_Emplace_reallocate<ViewSizePair>((__int64)&v22, 0LL, v26);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v26);
          CompactOverlayPositioner::MoveViewsToMonitor((__int64)v1 - 88, v18, &v22, (__int64 *)&v27, 0, 0);
          v16 = (void *)v22;
          if ( (_QWORD)v22 )
          {
            std::_Destroy_range<std::allocator<ViewSizePair>>((__int64 *)v22, *((__int64 **)&v22 + 1));
            std::_Deallocate<16,0>(v16, (struct std::nothrow_t *)((v23 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL));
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
          559LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)CompactOverlayWindowPositions);
      }
      if ( (_QWORD)v27 )
      {
        std::_Deallocate<16,0>((void *)v27, (struct std::nothrow_t *)((v28 - v27) & 0xFFFFFFFFFFFFFFF0uLL));
      }
    }
LABEL_25:
    v17 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v3 = (__int64 *)*v3;
  }
}
