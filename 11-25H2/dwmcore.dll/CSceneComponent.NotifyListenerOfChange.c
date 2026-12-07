/*
 * XREFs of ?NotifyListenerOfChange@CSceneComponent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CSceneComponent::NotifyListenerOfChange(CMaskBrush *a1, __int64 *a2)
{
  CResource::NotifyListenerOfChange((__int64)a1, a2, 0, a1);
}
