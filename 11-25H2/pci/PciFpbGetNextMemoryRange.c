/*
 * XREFs of PciFpbGetNextMemoryRange @ 0x140014358
 * Callers:
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x14002AAD4 (PciFpbGetFirstMemoryRangeStartAtHint.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x14005DB60 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x14005EB54 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x14005ECAC (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x14005ED3C (PciFpbDeleteMemoryRange.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B14 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetNextMemoryRange(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 *v5; // r10

  result = 0LL;
  if ( a4 )
  {
    v5 = a2 + 1;
    if ( a2[1] == a1 )
      goto LABEL_3;
  }
  else
  {
    if ( *a2 == a1 )
      goto LABEL_3;
    v5 = a2 + 1;
  }
  if ( !a4 )
    v5 = a2;
  result = *v5;
LABEL_3:
  *a3 = result;
  return result;
}
