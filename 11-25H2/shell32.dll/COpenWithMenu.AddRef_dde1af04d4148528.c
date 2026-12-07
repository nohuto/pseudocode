/*
 * XREFs of ?AddRef@COpenWithMenu@@GCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CExtractConstIcon@@UEAAKXZ
 */

__int64 __fastcall COpenWithMenu::AddRef(__int64 a1)
{
  return CExtractConstIcon::AddRef((CExtractConstIcon *)(a1 - 40));
}
