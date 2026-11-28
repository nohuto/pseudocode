/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x140013A6C
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x14005DB60 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x14005EB54 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x14005ECAC (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x14005ED3C (PciFpbDeleteMemoryRange.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B74 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbGetFirstMemoryRange(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    result = 0LL;
  *a2 = result;
  return result;
}
