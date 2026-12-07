/*
 * XREFs of ?OnChanged@CLayerVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 */

__int64 __fastcall CLayerVisual::OnChanged(CLayerVisual *a1, __int64 a2, volatile signed __int32 *a3)
{
  unsigned int v4; // edi

  v4 = a2;
  CLayerVisual::UpdateBackdropBlurFlagForTreeEffect(a1, a2);
  return CVisual::OnChanged((__int64)a1, v4, a3);
}
