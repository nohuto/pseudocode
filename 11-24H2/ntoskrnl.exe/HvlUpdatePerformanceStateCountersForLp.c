/*
 * XREFs of HvlUpdatePerformanceStateCountersForLp
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceHvHypercall
 *     HvcallpNoHypervisorPresent
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlUpdatePerformanceStateCountersForLp(unsigned int a1)
{
  __int64 v1; // rbx
  char v2; // di
  unsigned __int16 v3; // bx
  _OWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF

  v1 = a1;
  memset(v5, 0, sizeof(v5));
  if ( (BYTE4(xmmword_140FC7B10) & 0x10) != 0 )
  {
    v2 = 1;
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v5, 0xA0000010);
  }
  else
  {
    v2 = 0;
  }
  v3 = HvcallCodeVa(65774LL, v1, 0LL);
  if ( v2 )
  {
    EtwTraceHvHypercall((__int64)v5, 238, 1, 0);
  }
  if ( v3 )
  {
    return HvlpHvToNtStatus(v3);
  }
  else
  {
    return 0LL;
  }
}
