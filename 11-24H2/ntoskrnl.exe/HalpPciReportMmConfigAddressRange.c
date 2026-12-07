/*
 * XREFs of HalpPciReportMmConfigAddressRange
 * Callers:
 *     HalpPciInitSystem
 * Callees:
 *     ArbDeleteMmConfigRange
 *     ArbInitializeMmConfigRange
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 HalpPciReportMmConfigAddressRange()
{
  int v0; // ebx
  unsigned int v1; // ebx
  ULONG *Pool2; // rax
  ULONG *v3; // rdi
  unsigned int v5; // ecx
  _QWORD *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned int v10; // ebx

  ArbDeleteMmConfigRange();
  v0 = 1;
  if ( (unsigned int)HalpPciMcfgTableCount > 1 )
  {
    v0 = HalpPciMcfgTableCount;
  }
  v1 = 32 * (v0 - 1) + 72;
  Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'PlaH');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = HalpPciMcfgTableCount;
  *Pool2 = v1;
  Pool2[7] = 1;
  Pool2[9] = v5;
  if ( v5 )
  {
    v6 = Pool2 + 14;
    v7 = HalpPciMcfgTable + 44;
    v8 = v5;
    do
    {
      *((_BYTE *)v6 - 15) = 3;
      *v6 = *(_QWORD *)v7 + ((unsigned __int64)*(unsigned __int8 *)(v7 + 10) << 20);
      v6 += 4;
      v9 = *(_QWORD *)v7 + ((unsigned __int64)*(unsigned __int8 *)(v7 + 11) << 20) + 0xFFFFF;
      v7 += 16LL;
      *(v6 - 3) = v9;
      --v8;
    }
    while ( v8 );
  }
  v10 = ArbInitializeMmConfigRange(Pool2);
  ExFreePoolWithTag(v3, 0);
  return v10;
}
