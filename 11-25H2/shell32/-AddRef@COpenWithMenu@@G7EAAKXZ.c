/*
 * XREFs of ?AddRef@COpenWithMenu@@G7EAAKXZ @ 0x1803B7820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithMenu::AddRef(__int64 a1)
{
  return CExtractConstIcon::AddRef((CExtractConstIcon *)(a1 - 8));
}
