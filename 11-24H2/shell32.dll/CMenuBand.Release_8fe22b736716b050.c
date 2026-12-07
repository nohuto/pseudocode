/*
 * XREFs of ?Release@CMenuBand@@WHA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ
 */

__int64 __fastcall CMenuBand::Release(__int64 a1)
{
  return CQuickLinks::Release((CQuickLinks *)(a1 - 112));
}
