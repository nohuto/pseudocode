/*
 * XREFs of ACPILateRestore
 * Callers:
 *     <none>
 * Callees:
 *     READ_PM1_CONTROL
 */

__int64 ACPILateRestore()
{
  __int64 result; // rax
  LARGE_INTEGER v1; // rax
  signed __int64 v2; // rbx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( AcpiKsrInProgress && AcpiKsrUseFallback && !*((_BYTE *)AcpiInformation + 84) )
  {
    __outbyte(*((_QWORD *)AcpiInformation + 13), *(_BYTE *)(*((_QWORD *)AcpiInformation + 1) + 53LL));
    v1 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v2 = v1.QuadPart + PerformanceFrequency.QuadPart / 5uLL;
    do
    {
      result = READ_PM1_CONTROL();
      if ( (result & 1) == 0 )
      {
        break;
      }
      result = KeQueryPerformanceCounter(0LL).QuadPart;
    }
    while ( result < v2 );
  }
  return result;
}
