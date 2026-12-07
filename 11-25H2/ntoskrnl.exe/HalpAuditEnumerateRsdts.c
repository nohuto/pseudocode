/*
 * XREFs of HalpAuditEnumerateRsdts
 * Callers:
 *     HalpAuditAcpiTables
 * Callees:
 *     ExFreePoolWithTag
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditEnumerateRsdtsInRange
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpAuditEnumerateRsdts(__int64 a1, PVOID *a2)
{
  PHYSICAL_ADDRESS v2; // rbx
  unsigned int v4; // esi
  int RsdtArrayTable; // ecx
  unsigned int *v6; // rax
  int v7; // edi
  unsigned int v8; // ebx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  v2.QuadPart = 0LL;
  P = 0LL;
  v4 = 0;
  RsdtArrayTable = HalpAuditAllocateRsdtArrayTable((_DWORD **)&P);
  if ( RsdtArrayTable < 0
    || (v6 = (unsigned int *)MmMapIoSpaceEx((PHYSICAL_ADDRESS)1856LL, 8uLL, 4u)) != 0LL
    && (*v6 || v6[1] ? (v4 = v6[1], v2.QuadPart = *v6, v7 = 0) : (v7 = -1073741823),
        (MiUnmapContiguousMemory((unsigned __int64)v6, 8uLL, 1), v7 >= 0)
     && (RsdtArrayTable = HalpAuditEnumerateRsdtsInRange(v2, v4, 1, (_DWORD **)&P), RsdtArrayTable < 0))
    || (RsdtArrayTable = HalpAuditEnumerateRsdtsInRange((PHYSICAL_ADDRESS)917504LL, 0x20000u, 0, (_DWORD **)&P),
        RsdtArrayTable < 0) )
  {
    v8 = RsdtArrayTable;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      return v8;
    }
  }
  else
  {
    *a2 = P;
  }
  return (unsigned int)RsdtArrayTable;
}
