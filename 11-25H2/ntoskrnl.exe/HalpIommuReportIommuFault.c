/*
 * XREFs of HalpIommuReportIommuFault
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuTraceFault
 *     KeBugCheckEx
 */

BOOLEAN __fastcall HalpIommuReportIommuFault(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  BOOLEAN result; // al
  ULONG_PTR v3; // r10

  result = HalpIommuRootIommuFaultPolicy;
  v3 = *(_QWORD *)(a2 + 16);
  if ( HalpIommuRootIommuFaultPolicy == 1 )
  {
    return HalpIommuTraceFault(BugCheckParameter2, v3, *(_DWORD *)(a2 + 28), *(unsigned int *)(a2 + 40));
  }
  if ( !HalpIommuRootIommuFaultPolicy )
  {
    KeBugCheckEx(0xE6u, 0x26uLL, BugCheckParameter2, v3, *(unsigned int *)(a2 + 28));
  }
  return result;
}
