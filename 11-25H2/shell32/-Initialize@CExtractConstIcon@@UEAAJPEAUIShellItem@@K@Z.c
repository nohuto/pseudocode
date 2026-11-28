/*
 * XREFs of ?Initialize@CExtractConstIcon@@UEAAJPEAUIShellItem@@K@Z @ 0x1805472C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractConstIcon::Initialize(LPITEMIDLIST *this, IUnknown *a2)
{
  return SHGetIDListFromObject(a2, this + 137);
}
