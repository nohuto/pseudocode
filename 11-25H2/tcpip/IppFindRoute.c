/*
 * XREFs of IppFindRoute @ 0x140096060
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppFindUnicastRouteUnderLock @ 0x140095FA4 (IppFindUnicastRouteUnderLock.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_QWORD *__fastcall IppFindRoute(__int64 a1, _QWORD *a2, _QWORD *a3, const void *a4)
{
  _QWORD *v8; // rbx

  v8 = a2;
  while ( a3 && *a3 != *(_QWORD *)(v8[7] + 16LL)
       || a4 && memcmp(a4, v8 + 24, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    v8 = (_QWORD *)(v8[1] - 8LL);
    if ( v8 == a2 )
      return 0LL;
  }
  return v8;
}
