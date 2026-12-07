/*
 * XREFs of HalpIommuInitializeDmarPageTable
 * Callers:
 *     HalpIommuCreateDmarPageTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     HalpIommuGetPlatformSpecificPageTableConfigs
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpIommuInitializeDmarPageTable(
        int a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7)
{
  __int64 result; // rax
  unsigned int v11; // edx
  int v12; // r8d
  const char *v13; // rcx
  unsigned int v14; // eax
  void *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r14
  unsigned int v18; // esi
  __int64 v19; // r15
  void *v20; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  memset_0(a7, 0, 0x60uLL);
  result = HalpIommuGetPlatformSpecificPageTableConfigs(a1, (__int64)a7);
  if ( (int)result >= 0 )
  {
    v11 = 0;
    *a7 = a1;
    a7[6] = a3;
    v12 = 12;
    if ( a3 )
    {
      v13 = "\t";
      do
      {
        *(_DWORD *)&v13[(char *)a7 - "\t" + 36] = *(_DWORD *)v13;
        v14 = a3 - v11++;
        a7[v14 + 14] = v12;
        v12 += *(_DWORD *)v13;
        v13 += 4;
      }
      while ( v11 < a3 );
    }
    a7[8] = 0;
    v15 = HalpIommuAllocateAndZeroPageTable((__int64)a7, 0, a6);
    *((_QWORD *)a7 + 2) = v15;
    v16 = (__int64)v15;
    if ( v15 )
    {
      v17 = 0LL;
      v18 = a3 - a2;
      while ( (unsigned int)v17 < v18 )
      {
        v19 = 1 << a7[v17 + 9] << a7[7];
        v20 = HalpIommuAllocateAndZeroPageTable((__int64)a7, (int)v17 + 1, a6);
        *(_QWORD *)(v19 + v16) = v20;
        if ( !v20 )
        {
          return 3221225626LL;
        }
        PhysicalAddress = MmGetPhysicalAddress(v20);
        guard_dispatch_icall_no_overrides(v16, a3 - (unsigned int)v17 - 1, PhysicalAddress.QuadPart);
        HalpIommuFlushPhysicalPtesFromCacheSize(v16, 1 << a7[7]);
        v16 = *(_QWORD *)(v19 + v16);
        v17 = (unsigned int)(v17 + 1);
      }
      *((_QWORD *)a7 + 1) = 0LL;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
