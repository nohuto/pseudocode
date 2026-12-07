/*
 * XREFs of ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 * Callees:
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
        CMultitaskingViewFrameElement *this,
        const struct Geometry::CRect *a2,
        const struct tagSIZE *a3)
{
  __int128 v3; // xmm0
  struct ISwitchThumbnailFactory *v5; // rdx
  int DesktopBackgroundThumbnail; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_OWORD *)a2;
  v5 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 62);
  *(_OWORD *)((char *)this + 552) = v3;
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *((DCompThumbnailHelpers **)this + 61),
                                 v5,
                                 a2,
                                 0LL,
                                 a3);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      871LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
  }
  return v7;
}
