/*
 * XREFs of ExpQueryRuntimeAttestationReport
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     VslQueryRuntimeAttestationReport
 */

__int64 __fastcall ExpQueryRuntimeAttestationReport(
        volatile void *Source,
        int a2,
        volatile void *a3,
        unsigned int a4,
        unsigned int *a5,
        char a6)
{
  _OWORD Destination[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(Destination, 0, sizeof(Destination));
  if ( !Source )
  {
    return 3221225485LL;
  }
  if ( a2 != 48 )
  {
    return 3221225476LL;
  }
  if ( !a3 && a4 || !a5 )
  {
    return 3221225485LL;
  }
  if ( a6 )
  {
    RtlCopyFromUser(Destination, Source, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x30uLL);
  }
  *a5 = a4;
  return VslQueryRuntimeAttestationReport((__int64)Destination, a3, a5, a6);
}
