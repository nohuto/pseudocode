/*
 * XREFs of PciDeviceMatchCallback @ 0x1400742D0
 * Callers:
 *     <none>
 * Callees:
 *     PciCompareOperator @ 0x14002AD58 (PciCompareOperator.c)
 */

__int64 __fastcall PciDeviceMatchCallback(__int64 a1, int a2, unsigned __int8 **a3, int a4, __int64 a5, int a6)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx

  v6 = 2;
  if ( a2 != 1 )
    return 0;
  if ( a4 != 1 )
    return 0;
  if ( a6 != 5 )
    return 0;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) != 8 )
    return 0;
  v7 = *(_QWORD *)(**(_QWORD **)a1 + 64LL);
  if ( *(_DWORD *)a5 != *(unsigned __int16 *)(v7 + 40)
    || *(_DWORD *)(a5 + 4) != *(unsigned __int16 *)(v7 + 42)
    || *(_QWORD *)(a5 + 8)
    && (*(_DWORD *)(a5 + 8) != *(unsigned __int16 *)(v7 + 48) || *(_DWORD *)(a5 + 12) != *(unsigned __int16 *)(v7 + 50)) )
  {
    return 0;
  }
  if ( !PciCompareOperator(*a3, *(unsigned __int8 *)(v7 + 44), *(_DWORD *)(a5 + 16)) )
    return 0;
  return v6;
}
