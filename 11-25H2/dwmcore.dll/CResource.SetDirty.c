/*
 * XREFs of ?SetDirty@CResource@@QEAAXH@Z
 * Callers:
 *     ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CResource::SetDirty(CResource *this, int a2)
{
  *((_DWORD *)this + 10) = *((_DWORD *)this + 10) & 0xFFFFFFFE | (a2 != 0);
}
