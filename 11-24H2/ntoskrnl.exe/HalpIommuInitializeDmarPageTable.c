/*
 * XREFs of HalpIommuInitializeDmarPageTable
 * Callers:
 *     HalpIommuCreateDmarPageTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuFlushPhysicalPtesFromCacheSize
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
        _DWORD *a7)
{
  __int64 result; // rax
  __int64 (__fastcall **v11)(); // rax
  unsigned int v12; // edx
  int v13; // r8d
  const char *v14; // rcx
  unsigned int v15; // eax
  void *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // r14
  unsigned int v19; // esi
  __int64 v20; // r15
  void *v21; // rax

  memset_0(a7, 0, 0x60uLL);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
        {
          a7[7] = 3;
          *((_QWORD *)a7 + 11) = IvtFlPhyPteInterface;
          result = 0LL;
        }
        else
        {
          result = 3221225485LL;
        }
        if ( (int)result < 0 )
        {
          return result;
        }
        goto LABEL_15;
      case 2:
        v11 = HsaFlPhyPteInterface;
        break;
      case 3:
        v11 = HsaSlPhyPteInterface;
        break;
      default:
        return 3221225485LL;
    }
  }
  else
  {
    v11 = IvtSlPhyPteInterface;
  }
  a7[7] = 3;
  *((_QWORD *)a7 + 11) = v11;
LABEL_15:
  v12 = 0;
  *a7 = a1;
  a7[6] = a3;
  v13 = 12;
  if ( a3 )
  {
    v14 = "\t";
    do
    {
      *(_DWORD *)&v14[(char *)a7 - "\t" + 36] = *(_DWORD *)v14;
      v15 = a3 - v12++;
      a7[v15 + 14] = v13;
      v13 += *(_DWORD *)v14;
      v14 += 4;
    }
    while ( v12 < a3 );
  }
  a7[8] = 0;
  v16 = HalpIommuAllocateAndZeroPageTable((__int64)a7, 0, a6);
  *((_QWORD *)a7 + 2) = v16;
  v17 = (__int64)v16;
  if ( !v16 )
  {
    return 3221225626LL;
  }
  v18 = 0LL;
  v19 = a3 - a2;
  while ( (unsigned int)v18 < v19 )
  {
    v20 = 1 << a7[v18 + 9] << a7[7];
    v21 = HalpIommuAllocateAndZeroPageTable((__int64)a7, (int)v18 + 1, a6);
    *(_QWORD *)(v20 + v17) = v21;
    if ( !v21 )
    {
      return 3221225626LL;
    }
    MmGetPhysicalAddress(v21);
    guard_dispatch_icall_no_overrides(v17);
    HalpIommuFlushPhysicalPtesFromCacheSize(v17, 1 << a7[7]);
    v17 = *(_QWORD *)(v20 + v17);
    v18 = (unsigned int)(v18 + 1);
  }
  *((_QWORD *)a7 + 1) = 0LL;
  return 0LL;
}
