/*
 * XREFs of HalpIommuRegisterBuiltinPlugins
 * Callers:
 *     HalpIommuInitDiscard
 * Callees:
 *     HalpIommuHsaDiscover
 *     HalpIvtProcessDmarTable
 *     HalSocGetAcpiTable
 */

int HalpIommuRegisterBuiltinPlugins()
{
  int result; // eax
  int v1; // ebx
  char *AcpiTable; // rax
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( HalpHvIommu && !HalpHvCpuManager )
  {
    return 0;
  }
  result = HalpIommuHsaDiscover(&v3);
  if ( result >= 0 )
  {
    if ( (v3 & 2) != 0 )
    {
      HalpIommuDmaGuardTableOptIn = 1;
    }
    LOBYTE(v3) = 0;
    v1 = 0;
    AcpiTable = HalSocGetAcpiTable(1380011332);
    if ( AcpiTable
      && (result = HalpIvtProcessDmarTable((unsigned __int64)AcpiTable, (__int64)&v3), v1 = result, result >= 0)
      && (_BYTE)v3 )
    {
      HalpIommuDmaGuardTableOptIn = 1;
    }
    else
    {
      return v1;
    }
  }
  return result;
}
