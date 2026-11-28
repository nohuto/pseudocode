/*
 * XREFs of ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x18024F130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithMenu::AddRef(__int64 a1)
{
  return CExtractConstIcon::AddRef((CExtractConstIcon *)(a1 - 40));
}
