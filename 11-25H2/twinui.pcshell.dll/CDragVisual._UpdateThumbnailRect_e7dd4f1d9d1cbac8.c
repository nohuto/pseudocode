/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ
 * Callers:
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z
 * Callees:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 */

char __fastcall CDragVisual::_UpdateThumbnailRect(CDragVisual *this)
{
  char result; // al

  result = 0;
  if ( !*((_BYTE *)this + 277) )
  {
    return CDragVisual::_UpdateThumbnailRect((__int64)this, *((_DWORD *)this + 37));
  }
  return result;
}
