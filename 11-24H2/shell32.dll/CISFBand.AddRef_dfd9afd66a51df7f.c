/*
 * XREFs of ?AddRef@CISFBand@@WIA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMenuBand@@UEAAKXZ
 */

__int64 __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 128));
}
