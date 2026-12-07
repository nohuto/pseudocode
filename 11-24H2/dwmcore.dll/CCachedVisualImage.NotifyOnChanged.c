/*
 * XREFs of ?NotifyOnChanged@CCachedVisualImage@@MEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 *     ?UpdateFromVisualSurface@CCachedVisualImage@@IEAAJPEAVCVisualTree@@AEBUD2D_VECTOR_2F@@11W4Enum@MilStretch@@@Z
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CCachedVisualImage::NotifyOnChanged(CResource *a1, unsigned int a2, CMaskBrush *a3)
{
  unsigned int v4; // edx

  v4 = 6;
  if ( a2 != 1 )
  {
    v4 = a2;
  }
  return CResource::NotifyOnChanged(a1, v4, a3);
}
