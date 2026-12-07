/*
 * XREFs of ?CreateRectRgnCoerceInvalid@@YAPEAUHRGN__@@PEBUtagRECT@@@Z
 * Callers:
 *     ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAJPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 *     ?ApplyMaximizedClip@CTopLevelWindow@@AEAAJPEAUHRGN__@@@Z
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

HRGN __fastcall CreateRectRgnCoerceInvalid(const struct tagRECT *a1)
{
  LONG bottom; // r9d
  int v3; // ecx
  LONG right; // r8d
  LONG top; // edx
  LONG left; // eax

  bottom = a1->bottom;
  v3 = 0x7FFFFFF;
  if ( bottom <= -134217728 )
  {
    bottom = -134217728;
  }
  else if ( bottom >= 0x7FFFFFF )
  {
    bottom = 0x7FFFFFF;
  }
  right = a1->right;
  if ( right <= -134217728 )
  {
    right = -134217728;
  }
  else if ( right >= 0x7FFFFFF )
  {
    right = 0x7FFFFFF;
  }
  top = a1->top;
  if ( top <= -134217728 )
  {
    top = -134217728;
  }
  else if ( top >= 0x7FFFFFF )
  {
    top = 0x7FFFFFF;
  }
  left = a1->left;
  if ( left <= -134217728 )
  {
    left = -134217728;
    goto LABEL_15;
  }
  if ( left < 0x7FFFFFF )
  {
LABEL_15:
    v3 = left;
  }
  return CreateRectRgn(v3, top, right, bottom);
}
