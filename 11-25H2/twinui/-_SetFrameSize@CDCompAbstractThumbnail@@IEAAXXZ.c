/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18007D200
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18007CB40 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C7700 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C7D30 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x18007D2CC (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801CA0F0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  DCompThumbnailFrame *v1; // r9
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rcx
  __int64 v6; // rdx

  v1 = (CDCompAbstractThumbnail *)((char *)this + 320);
  if ( *((_QWORD *)this + 62) )
  {
    DCompThumbnailFrame::SetSize((char *)this + 320, *((_QWORD *)this + 6));
    DCompThumbnailFrame::SetSize((char *)this + 200, *((_QWORD *)this + 6));
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 560);
    *(_QWORD *)((char *)this + 332) = *((_QWORD *)this + 6);
    v4 = 2LL;
    v5 = (_QWORD *)((char *)this + 560);
    v6 = 2LL;
    do
    {
      *(v5 - 27) = *v5;
      ++v5;
      --v6;
    }
    while ( v6 );
    if ( *((_QWORD *)v1 + 8) )
      DCompThumbnailFrame::_PositionFrameVisuals(v1);
    *(_QWORD *)((char *)this + 212) = *((_QWORD *)this + 6);
    do
    {
      *(v3 - 42) = *v3;
      ++v3;
      --v4;
    }
    while ( v4 );
    if ( *((_QWORD *)this + 33) )
      DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 200));
  }
}
