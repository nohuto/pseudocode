/*
 * XREFs of ?Release@CISFBand@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ
 */

__int64 __fastcall CISFBand::Release(__int64 a1)
{
  return CQuickLinks::Release((CQuickLinks *)(a1 - 120));
}
