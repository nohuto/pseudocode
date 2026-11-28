/*
 * XREFs of IppFindLocalMulticastSource @ 0x1401843D8
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x140048BA4 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x140048E84 (IppAddSourcesToMulticastGroup.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x140105F4C (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMarkMulticastSourcesForQuery @ 0x140123A6C (IppMarkMulticastSourcesForQuery.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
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
      return v3;
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
