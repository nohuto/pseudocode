/*
 * XREFs of ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18017C044
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18017BC90 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800BEED0 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18017ABB4 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18017ACF8 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3)
{
  LONG cx; // ebx
  int SizeFromView; // eax
  unsigned int v7; // edi
  LONG top; // r14d
  __int64 (__fastcall *v10)(struct IApplicationView *, struct tagSIZE *); // rdi
  int RectFromView; // eax
  CompactOverlayPositioner *v12; // rcx
  __int64 v13; // rdx
  struct tagSIZE v14; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  cx = a3.cx;
  *(struct tagSIZE *)&v15.left = a3;
  v14 = 0LL;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v14);
  v7 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E8,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
    return v7;
  }
  top = v15.top;
  if ( v14.cx != cx || v14.cy != v15.top )
  {
    v14 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct IApplicationView *, struct tagSIZE *))(*(_QWORD *)a2 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    RectFromView = v10(a2, &v14);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 1517LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)RectFromView);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      return v7;
    }
    v15 = 0LL;
    RectFromView = CompactOverlayPositioner::GetRectFromView(v12, a2, &v15);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 1521LL;
      goto LABEL_12;
    }
    v15.bottom = top + v15.top;
    v15.right = cx + v15.left;
    RectFromView = CompactOverlayPositioner::ApplyStyleToView(
                     (__int64)this,
                     *(struct IImmersiveMonitor **)&v14,
                     a2,
                     4,
                     &v15);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v13 = 1527LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  return 0LL;
}
