/*
 * XREFs of PciD3ColdSupportInterface_GetLastTransitionStatus @ 0x1400277A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 (__fastcall *__fastcall PciD3ColdSupportInterface_GetLastTransitionStatus(__int64 a1, _DWORD *a2))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1624);
  if ( result )
    return (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1568));
  *a2 = 0;
  return result;
}
