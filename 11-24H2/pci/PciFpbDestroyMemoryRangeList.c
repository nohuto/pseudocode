/*
 * XREFs of PciFpbDestroyMemoryRangeList @ 0x14005EE24
 * Callers:
 *     PciFpbDestroyResourceDescriptor @ 0x140050DC8 (PciFpbDestroyResourceDescriptor.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciFpbCopyMemoryRange @ 0x14005ECAC (PciFpbCopyMemoryRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1400790B8 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbDestroyMemoryRangeList(_QWORD **a1)
{
  _QWORD *result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  for ( result = *a1; *a1 != a1; result = *a1 )
  {
    v3 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v4 = (_QWORD *)result[1], (_QWORD *)*v4 != result) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    ExFreePoolWithTag(result, 0x42696350u);
  }
  return result;
}
