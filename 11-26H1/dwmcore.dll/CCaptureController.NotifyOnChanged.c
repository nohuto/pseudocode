/*
 * XREFs of ?NotifyOnChanged@CCaptureController@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnSwapChainHostVisualChanged@CCaptureController@@IEAAXXZ
 */

__int64 __fastcall CCaptureController::NotifyOnChanged(CCaptureController *a1, unsigned int a2, __int64 a3)
{
  if ( a3 && a3 == *((_QWORD *)a1 + 16) )
  {
    CCaptureController::OnSwapChainHostVisualChanged(a1);
  }
  return CResource::NotifyOnChanged((__int64)a1, a2, a3);
}
