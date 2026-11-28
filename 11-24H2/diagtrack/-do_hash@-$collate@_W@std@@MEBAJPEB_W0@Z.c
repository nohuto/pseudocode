/*
 * XREFs of ?do_hash@?$collate@_W@std@@MEBAJPEB_W0@Z @ 0x180227030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate<wchar_t>::do_hash(__int64 a1, const unsigned __int8 *a2, __int64 a3)
{
  return std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, a2, 2 * ((a3 - (__int64)a2) >> 1));
}
