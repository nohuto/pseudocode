/*
 * XREFs of ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x180555010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 112));
}
