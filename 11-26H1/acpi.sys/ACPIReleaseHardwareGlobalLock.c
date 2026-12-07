/*
 * XREFs of ACPIReleaseHardwareGlobalLock
 * Callers:
 *     ACPIStartNextGlobalLockRequest
 * Callees:
 *     WRITE_PM1_CONTROL
 */

__int64 ACPIReleaseHardwareGlobalLock()
{
  volatile signed __int32 *v0; // r8
  __int64 result; // rax
  int v2; // edx

  v0 = (volatile signed __int32 *)*((_QWORD *)AcpiInformation + 5);
  result = *(unsigned int *)v0;
  if ( !*((_BYTE *)AcpiInformation + 84) )
  {
    do
    {
      v2 = result;
      result = (unsigned int)_InterlockedCompareExchange(v0, result & 0xFFFFFFFC, result);
    }
    while ( (_DWORD)result != v2 );
    if ( (result & 1) != 0 )
    {
      return WRITE_PM1_CONTROL(4, 0);
    }
  }
  return result;
}
