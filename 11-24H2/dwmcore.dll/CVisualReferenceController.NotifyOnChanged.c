/*
 * XREFs of ?NotifyOnChanged@CVisualReferenceController@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CVisualReferenceController::NotifyOnChanged(CResource *a1, unsigned int a2, CMaskBrush *a3)
{
  CMaskBrush *v4; // r8

  v4 = a1;
  if ( a3 )
  {
    v4 = a3;
  }
  return CResource::NotifyOnChanged(a1, a2, v4);
}
