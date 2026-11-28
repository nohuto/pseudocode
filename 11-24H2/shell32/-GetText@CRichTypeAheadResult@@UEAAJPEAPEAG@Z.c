/*
 * XREFs of ?GetText@CRichTypeAheadResult@@UEAAJPEAPEAG@Z @ 0x1803F7E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetText(const WCHAR **this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[3], a2);
}
