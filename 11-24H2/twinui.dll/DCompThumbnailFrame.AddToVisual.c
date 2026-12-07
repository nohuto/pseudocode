/*
 * XREFs of ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z
 * Callees:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::AddToVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual *a3)
{
  int FrameVisuals; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(this, a2);
  v6 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v7 = 16LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    DCompThumbnailFrame::_DestroyFrameVisuals(this);
    return v6;
  }
  DCompThumbnailFrame::_PositionFrameVisuals(this);
  FrameVisuals = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
                   a3,
                   *((_QWORD *)this + 8),
                   0LL,
                   0LL);
  v6 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v7 = 19LL;
    goto LABEL_5;
  }
  return 0LL;
}
