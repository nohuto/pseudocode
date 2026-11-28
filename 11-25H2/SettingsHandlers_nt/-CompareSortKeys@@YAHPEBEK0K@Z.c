/*
 * XREFs of ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x1802A255C
 * Callers:
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x180283224 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180288018 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1802C7D6C (memcmp_0.c)
 */

int __fastcall CompareSortKeys(const unsigned __int8 *a1, unsigned int a2, const unsigned __int8 *a3, unsigned int a4)
{
  size_t v5; // r8
  int result; // eax

  v5 = a2;
  if ( a2 >= a4 )
    v5 = a4;
  result = memcmp_0(a1, a3, v5);
  if ( !result && a4 != a2 )
    return a4 < a2 ? 1 : -1;
  return result;
}
