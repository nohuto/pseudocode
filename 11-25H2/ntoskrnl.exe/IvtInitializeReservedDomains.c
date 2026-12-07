/*
 * XREFs of IvtInitializeReservedDomains
 * Callers:
 *     IvtProcessDeviceExceptions
 * Callees:
 *     HalpIvtpInitializeReservedDomain
 */

__int64 __fastcall IvtInitializeReservedDomains(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 result; // rax
  unsigned int i; // ebx

  v1 = *(unsigned int **)(a1 + 352);
  result = 0LL;
  for ( i = 0; i < *v1; ++i )
  {
    result = HalpIvtpInitializeReservedDomain(a1, (int *)&v1[4 * i + 2]);
    if ( (int)result < 0 )
    {
      break;
    }
    v1 = *(unsigned int **)(a1 + 352);
  }
  return result;
}
