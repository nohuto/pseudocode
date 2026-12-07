/*
 * XREFs of PciFpbGetFirstMemoryRange
 * Callers:
 *     PciFpbAddMemoryRange
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciFpbCopyMemoryRange
 *     PciFpbDeleteMemoryRange
 *     PciFpbPdoGetCurrentResourceList
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbGetFirstMemoryRange(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
  {
    result = 0LL;
  }
  *a2 = result;
  return result;
}
