/*
 * XREFs of IvtInitializeReservedDomains
 * Callers:
 *     IvtLegacyProcessDeviceExceptions
 *     IvtProcessDeviceExceptions
 * Callees:
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     HalpIvtpInitializeReservedDomain
 *     HalpIvtpLegacyInitializeReservedDomain
 */

__int64 __fastcall IvtInitializeReservedDomains(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int *v5; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  int *v7; // rdx

  v1 = *(unsigned int **)(a1 + 352);
  result = 0LL;
  for ( i = 0; i < *v1; ++i )
  {
    v5 = &v1[4 * i];
    IsEnabledDeviceUsageNoInline = Feature_Test57481295__private_IsEnabledDeviceUsageNoInline();
    v7 = (int *)(v5 + 2);
    if ( IsEnabledDeviceUsageNoInline )
    {
      result = HalpIvtpInitializeReservedDomain(a1, v7);
    }
    else
    {
      result = HalpIvtpLegacyInitializeReservedDomain(a1, v7);
    }
    if ( (int)result < 0 )
    {
      break;
    }
    v1 = *(unsigned int **)(a1 + 352);
  }
  return result;
}
