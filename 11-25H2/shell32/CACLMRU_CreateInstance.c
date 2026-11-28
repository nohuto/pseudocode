/*
 * XREFs of CACLMRU_CreateInstance @ 0x1801DFFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU_CreateInstance(const unsigned __int16 *a1, struct IUnknown *a2, void **a3)
{
  return CACLMRU_CreateInstance(a1, a2, (const struct _GUID *)a2, a3);
}
