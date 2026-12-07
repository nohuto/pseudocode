/*
 * XREFs of IppFindLocalMulticastSource
 * Callers:
 *     IppAddSourcesToMulticastGroup
 *     IppMarkMulticastSourcesForQuery
 *     IppModifyMulticastGroupUnderLock
 *     IppRemoveSourcesFromMulticastGroup
 * Callees:
 *     memcmp
 */

_QWORD *__fastcall IppFindLocalMulticastSource(_QWORD *a1, const void *a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  size_t v5; // rsi

  v3 = (_QWORD *)*a1;
  v5 = a3;
  while ( v3 != a1 )
  {
    if ( !memcmp(v3 + 4, a2, v5) )
    {
      return v3;
    }
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
