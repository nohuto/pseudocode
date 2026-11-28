/*
 * XREFs of PciD3ColdSupportInterface_Dereference @ 0x14001D050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 (__fastcall *__fastcall PciD3ColdSupportInterface_Dereference(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1584);
  if ( result )
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1568));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 1752));
  return result;
}
