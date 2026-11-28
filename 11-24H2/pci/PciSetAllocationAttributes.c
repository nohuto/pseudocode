/*
 * XREFs of PciSetAllocationAttributes @ 0x14006F078
 * Callers:
 *     PciIoArbiter_PreprocessEntry @ 0x14006EEA0 (PciIoArbiter_PreprocessEntry.c)
 *     PciIoArbiter_GetNextAllocationRange @ 0x14006F100 (PciIoArbiter_GetNextAllocationRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetAllocationAttributes(__int64 a1)
{
  __int64 v1; // r10
  char v3; // r8
  char v4; // r9
  char v5; // r8
  __int64 result; // rax
  __int64 v7; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    v1 = *(_QWORD *)(a1 + 56);
  v3 = *(_BYTE *)(a1 + 66) & 0xDF;
  v4 = *(_BYTE *)(a1 + 67) & 0xEF;
  *(_BYTE *)(a1 + 66) = v3;
  *(_BYTE *)(a1 + 67) = v4;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 4LL) & 0x20) != 0 )
  {
    v4 |= 0x10u;
    *(_BYTE *)(a1 + 67) = v4;
    v3 |= 0x20u;
  }
  v5 = v3 & 0xFB;
  *(_BYTE *)(a1 + 66) = v5;
  result = *(unsigned int *)(v1 + 36);
  if ( (result & 2) != 0 )
    *(_BYTE *)(a1 + 66) = v5 | 4;
  v7 = *(_QWORD *)(a1 + 32);
  if ( (*(_DWORD *)(v7 + 40) & 0xFFFFFFFD) == 0 || (result = *(unsigned int *)(v7 + 44), (result & 1) != 0) )
    *(_BYTE *)(a1 + 67) = v4 | 1;
  return result;
}
