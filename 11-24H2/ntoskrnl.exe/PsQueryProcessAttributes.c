/*
 * XREFs of PsQueryProcessAttributes
 * Callers:
 *     NtQueryInformationProcess
 *     PopPowerRequestCreateCommon
 *     PspAllocateProcess
 *     PspAssignProcessToJob
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     SeSecurityAttributePresent
 */

LONG_PTR __fastcall PsQueryProcessAttributes(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  LONG_PTR result; // rax
  LONG_PTR v9; // rtt

  v6 = PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v7 = v6;
  if ( a2 )
  {
    *a2 = SeSecurityAttributePresent(v6, (const UNICODE_STRING *)&PspSysAppIdClaim);
  }
  if ( a3 )
  {
    *a3 = SeSecurityAttributePresent(v7, (const UNICODE_STRING *)&PspPackagedAppClaim);
  }
  _m_prefetchw((const void *)(a1 + 584));
  result = *(_QWORD *)(a1 + 584);
  do
  {
    if ( (v7 ^ (unsigned __int64)result) >= 0xF )
    {
      return ObfDereferenceObjectWithTag((PVOID)v7, 'tlfD');
    }
    v9 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), result + 1, result);
  }
  while ( v9 != result );
  if ( ObpTraceFlags )
  {
    return ObpPushStackInfo((int)v7 - 48);
  }
  return result;
}
