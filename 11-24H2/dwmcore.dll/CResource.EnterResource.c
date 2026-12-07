/*
 * XREFs of ?EnterResource@CResource@@QEAA_NXZ
 * Callers:
 *     ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CResource::EnterResource(CResource *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = v1 ^ ((unsigned __int8)v1 ^ (unsigned __int8)(v1 + 2)) & 6;
  return (((unsigned __int8)v1 ^ ((unsigned __int8)v1 ^ (unsigned __int8)(v1 + 2)) & 6) & 6) == 2;
}
