/*
 * XREFs of ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CCaptureRenderTarget::NotifyOnChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 2572) = 1;
  }
  return CResource::NotifyOnChanged(a1, a2, a3);
}
