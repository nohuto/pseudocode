/*
 * XREFs of ?QueryInterface@CDecodeStream@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042FE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDecodeStream::QueryInterface(CDecodeStream *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806407D0, a2, a3);
}
