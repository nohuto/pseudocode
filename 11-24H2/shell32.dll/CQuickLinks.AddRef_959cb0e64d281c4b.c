/*
 * XREFs of ?AddRef@CQuickLinks@@WBAI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMenuBand@@UEAAKXZ
 */

__int64 __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 264));
}
