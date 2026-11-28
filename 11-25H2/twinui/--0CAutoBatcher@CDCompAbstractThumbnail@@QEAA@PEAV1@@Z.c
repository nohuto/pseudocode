/*
 * XREFs of ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7E4
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x18007C470 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18007C6F0 (-SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801C55B0 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ @ 0x1801C5750 (-Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1801C6AD0 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C73E0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C7700 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1801C79A0 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x1801C7AE0 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C7BD0 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C7E10 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C7F90 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801C81B0 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
CDCompAbstractThumbnail::CAutoBatcher *__fastcall CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
        CDCompAbstractThumbnail::CAutoBatcher *this,
        struct CDCompAbstractThumbnail *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx

  *(_QWORD *)this = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct CDCompAbstractThumbnail *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = (_QWORD *)((char *)this + 8);
  v5 = *((_QWORD *)a2 + 57);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *v4 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *((_QWORD *)this + 2) = 0LL;
  if ( *v4 )
    (*(void (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)*v4 + 24LL))(*v4, &GUID_NULL);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return this;
}
