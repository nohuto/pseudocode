/*
 * XREFs of ?OnChanged@CEffectBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 */

_BOOL8 __fastcall CEffectBrush::OnChanged(CEffectBrush *a1)
{
  CEffectBrush::TryCreateEffectInstance(a1);
  return CEffectBrush::HasValidTemplate(a1);
}
